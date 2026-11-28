/*
 * XREFs of NtfsQueryCaseSensitiveInfo @ 0x1C01B85E4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForCreate @ 0x1C01B8658 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryCaseSensitiveInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( *a4 >= 4u )
  {
    *a3 = 0;
    if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 16LL) & 0x400) != 0 )
      *a3 = 1;
    *a4 -= 4;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 985646LL);
    return 3221225507LL;
  }
}
