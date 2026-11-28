/*
 * XREFs of NtfsQueryGlobalCorruptionState @ 0x1C01E6D14
 * Callers:
 *     NtfsGlobalCorruptionHandling @ 0x1C01E14C4 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsForEachVcb @ 0x1C00E5178 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rbx
  char *v8; // rax
  __int64 v9; // [rsp+40h] [rbp-20h] BYREF
  int *v10; // [rsp+48h] [rbp-18h]
  unsigned int v11; // [rsp+50h] [rbp-10h]
  unsigned int v12; // [rsp+54h] [rbp-Ch]
  int v13; // [rsp+58h] [rbp-8h]
  int v14; // [rsp+5Ch] [rbp-4h]

  v11 = *(_DWORD *)(a2[23] + 8LL);
  v13 = 44;
  if ( v11 >= 0x2C )
  {
    v5 = a2[3];
    v6 = 32;
    v9 = *(_QWORD *)(v5 + 12);
    v10 = (int *)v5;
    v12 = 32;
    memset((void *)v5, 0, 0x20uLL);
    v7 = 0LL;
    v14 = 0;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsQueryGlobalCorruptionStateWorker,
      (__int64)&v9,
      1,
      0);
    result = (unsigned int)v14;
    if ( v14 >= 0 )
    {
      v6 = v12;
    }
    else
    {
      if ( v14 != -2147483643 )
        goto LABEL_12;
      v12 = 32;
    }
    v8 = (char *)v10 + v6;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    v12 += 12;
    *v10 = v13;
    v7 = v12;
    result = (unsigned int)v14;
LABEL_12:
    a2[7] = v7;
    return result;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1219968LL);
  return 3221225507LL;
}
