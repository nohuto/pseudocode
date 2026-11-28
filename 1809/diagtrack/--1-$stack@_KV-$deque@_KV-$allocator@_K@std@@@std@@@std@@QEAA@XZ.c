/*
 * XREFs of ??1?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800326AC
 * Callers:
 *     ??1?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180032668 (--1-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x18006B998 (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::stack<unsigned __int64>::~stack<unsigned __int64,std::deque<unsigned __int64>>(__int64 a1)
{
  return std::queue<unsigned __int64>::~queue<unsigned __int64,std::deque<unsigned __int64>>(a1);
}
