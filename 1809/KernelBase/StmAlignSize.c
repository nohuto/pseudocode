/*
 * XREFs of StmAlignSize @ 0x1800EE770
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800EF03C (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800EF0F0 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800EF1E4 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x1800EF960 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x1800EEA70 (StmWrite.c)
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
