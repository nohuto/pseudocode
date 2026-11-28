/*
 * XREFs of NtfsQueryCaseSensitiveInfo @ 0x1C015C2AC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C020F4D4 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0134C10 (NtfsEffectiveMode.c)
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
  unsigned int v10; // ebx
  __int64 v11; // r8

  if ( *a7 < 4u )
  {
    v10 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 986443LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsEffectiveMode(a2) && (!a5 || *(char *)(a5 + 104) >= 0) && (!a4 || (*(_DWORD *)(a4 + 44) & 0x80u) == 0) )
  {
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 986452LL;
    goto LABEL_11;
  }
  *a6 = 0;
  if ( (unsigned __int16)(*(_WORD *)a3 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 16LL) & 0x400) != 0 )
    *a6 = 1;
  *a7 -= 4;
  return 0LL;
}
