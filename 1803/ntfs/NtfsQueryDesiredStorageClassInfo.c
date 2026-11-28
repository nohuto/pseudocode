/*
 * XREFs of NtfsQueryDesiredStorageClassInfo @ 0x1C0040784
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryDesiredStorageClassInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( *a4 >= 8u )
  {
    *a3 = *(unsigned __int8 *)(a2 + 216);
    a3[1] = *(_DWORD *)(a2 + 220);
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
