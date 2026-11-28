/*
 * XREFs of NtfsQueryStorageReserveIdInfo @ 0x1C021DEE8
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D00D0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( *a4 >= 4u )
  {
    if ( *a4 < 0x10u )
    {
      *(_DWORD *)a3 = 0;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 37);
      *a4 -= 4;
    }
    else
    {
      *(_QWORD *)a3 = 0LL;
      *(_QWORD *)(a3 + 8) = 0LL;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 37);
      if ( *(_BYTE *)(a2 + 37) )
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(a2 + 40) << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 480LL);
      *a4 -= 16;
    }
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4524998LL);
    return 3221225507LL;
  }
}
