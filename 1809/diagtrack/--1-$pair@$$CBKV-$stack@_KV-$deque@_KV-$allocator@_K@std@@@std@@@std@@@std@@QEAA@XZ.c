/*
 * XREFs of ??1?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180032668
 * Callers:
 *     ??_G?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAAPEAXI@Z @ 0x180032B70 (--_G-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800326AC (--1-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::pair<unsigned long const,std::stack<unsigned __int64>>::~pair<unsigned long const,std::stack<unsigned __int64>>(
        __int64 a1)
{
  return std::stack<unsigned __int64>::~stack<unsigned __int64,std::deque<unsigned __int64>>(a1 + 8);
}
