/*
 * XREFs of NtfsQueryStorageReserveIdInfo @ 0x1C0253700
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E76B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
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
      *(_OWORD *)a3 = 0LL;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 37);
      if ( *(_BYTE *)(a2 + 37) )
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(a2 + 40) << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      *a4 -= 16;
    }
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 4525220LL);
    return 3221225507LL;
  }
}
