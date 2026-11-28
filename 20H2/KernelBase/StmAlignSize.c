/*
 * XREFs of StmAlignSize @ 0x18011B058
 * Callers:
 *     PerfpAddCounterToStream @ 0x180119598 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x18011964C (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x180119740 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x180119ECC (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x18011B240 (StmWrite.c)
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
