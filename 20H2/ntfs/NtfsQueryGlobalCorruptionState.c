/*
 * XREFs of NtfsQueryGlobalCorruptionState @ 0x1C021E584
 * Callers:
 *     NtfsGlobalCorruptionHandling @ 0x1C0219970 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsForEachVcb @ 0x1C0115B0C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // edi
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
    v6 = 0LL;
    v7 = 32;
    v9 = *(_QWORD *)(v5 + 12);
    v10 = (int *)v5;
    v12 = 32;
    *(_OWORD *)v5 = 0LL;
    *(_OWORD *)(v5 + 16) = 0LL;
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
      v7 = v12;
    }
    else
    {
      if ( v14 != -2147483643 )
        goto LABEL_12;
      v12 = 32;
    }
    v8 = (char *)v10 + v7;
    *(_QWORD *)v8 = 0LL;
    *((_DWORD *)v8 + 2) = 0;
    v12 += 12;
    *v10 = v13;
    v6 = v12;
    result = (unsigned int)v14;
LABEL_12:
    a2[7] = v6;
    return result;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1209637LL);
  return 3221225507LL;
}
