/*
 * XREFs of NtfsQueryStorageReserveIdInfo @ 0x1C0229A4C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( *a4 >= 4u )
  {
    if ( *a4 < 0x10u )
    {
      *(_DWORD *)a3 = 0;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 36);
      *a4 -= 4;
    }
    else
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)(a3 + 8) = 0LL;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 36);
      if ( *(_BYTE *)(a2 + 36) )
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(a2 + 40) << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      *a4 -= 16;
    }
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4525213LL);
    return 3221225507LL;
  }
}
