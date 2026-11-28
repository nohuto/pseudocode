/*
 * XREFs of NtfsQueryCaseSensitiveInfo @ 0x1C01D52B0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C00E6110 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsQueryCaseSensitiveInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v9; // ebx
  __int64 v10; // r8

  if ( *a7 < 4u )
  {
    v9 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 986084LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  if ( NtfsEffectiveMode(a2) && (!a5 || *(char *)(a5 + 104) >= 0) && (!a4 || (*(_DWORD *)(a4 + 44) & 0x80u) == 0) )
  {
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 986093LL;
    goto LABEL_4;
  }
  *a6 = 0;
  if ( (unsigned __int16)(*(_WORD *)a3 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) & 0x400) != 0 )
    *a6 = 1;
  *a7 -= 4;
  return 0LL;
}
