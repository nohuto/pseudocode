/*
 * XREFs of TcpTcbReassemblyAllocateState @ 0x1C00418F0
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpTcbReassemblyAllocateState(__int64 a1)
{
  PVOID PoolWithTagPriority; // rax

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x38uLL, 0x41526354u, LowPoolPriority);
  *(_QWORD *)(a1 + 736) = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 3221225495LL;
  memset(PoolWithTagPriority, 0, 0x38uLL);
  return 0LL;
}
