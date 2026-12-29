#pragma once

#include <string>
#include <vector>

struct HussKnowledgeEntry {
    std::string question;
    std::string answer;
    std::string source;
    bool verified = false;
};

class HussMemory {
public:
    bool addKnowledge(const HussKnowledgeEntry& entry);
    const std::vector<HussKnowledgeEntry>& entries() const;
    void clear();

private:
    std::vector<HussKnowledgeEntry> knowledge_;
};
