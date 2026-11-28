/*
 * XREFs of NtfsQueryDesiredStorageClassInfo @ 0x1C00487A4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryDesiredStorageClassInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( *a4 >= 8u )
  {
    *a3 = *(unsigned __int8 *)(a2 + 224);
    a3[1] = *(_DWORD *)(a2 + 228);
    *a4 -= 8;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4456565LL);
    return 3221225507LL;
  }
}
