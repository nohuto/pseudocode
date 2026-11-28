/*
 * XREFs of StmAlignSize @ 0x1800EC080
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800EC95C (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800ECA10 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800ECB04 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x1800ED280 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x1800EC390 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return StmWrite(a1, &v2, (unsigned int)(8 - result));
  }
  return result;
}
