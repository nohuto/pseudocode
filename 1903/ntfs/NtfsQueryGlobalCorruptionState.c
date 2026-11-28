/*
 * XREFs of NtfsQueryGlobalCorruptionState @ 0x1C01F9D64
 * Callers:
 *     NtfsGlobalCorruptionHandling @ 0x1C01F4110 (NtfsGlobalCorruptionHandling.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsForEachVcb @ 0x1C012957C (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsQueryGlobalCorruptionState(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF

  v4 = 32;
  memset(v9, 0, sizeof(v9));
  LODWORD(v9[2]) = *(_DWORD *)(a2[23] + 8LL);
  LODWORD(v9[3]) = 44;
  if ( LODWORD(v9[2]) >= 0x2C )
  {
    v6 = a2[3];
    v9[0] = *(_QWORD *)(v6 + 12);
    v9[1] = v6;
    HIDWORD(v9[2]) = 32;
    memset((void *)v6, 0, 0x20uLL);
    v7 = 0LL;
    HIDWORD(v9[3]) = 0;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsQueryGlobalCorruptionStateWorker,
      (__int64)v9,
      1,
      0);
    result = HIDWORD(v9[3]);
    if ( v9[3] >= 0 )
    {
      v4 = HIDWORD(v9[2]);
    }
    else
    {
      if ( HIDWORD(v9[3]) != -2147483643 )
        goto LABEL_12;
      HIDWORD(v9[2]) = 32;
    }
    v8 = v9[1] + v4;
    *(_QWORD *)v8 = 0LL;
    *(_DWORD *)(v8 + 8) = 0;
    HIDWORD(v9[2]) += 12;
    *(_DWORD *)v9[1] = v9[3];
    v7 = HIDWORD(v9[2]);
    result = HIDWORD(v9[3]);
LABEL_12:
    a2[7] = v7;
    return result;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1208997LL);
  return 3221225507LL;
}
