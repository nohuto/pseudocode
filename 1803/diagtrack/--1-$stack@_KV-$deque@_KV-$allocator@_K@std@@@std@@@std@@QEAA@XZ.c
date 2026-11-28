/*
 * XREFs of ??1?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x180024568
 * Callers:
 *     ??1?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180024548 (--1-$pair@$$CBKV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??1?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x180024518 (--1-$deque@_KV-$allocator@_K@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::stack<unsigned __int64>::~stack<unsigned __int64,std::deque<unsigned __int64>>(
        Microsoft::Diagnostics::MiniSlot *a1)
{
  std::deque<unsigned __int64>::~deque<unsigned __int64>(a1);
}
