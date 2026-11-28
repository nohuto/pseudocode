/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C00EDF48
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00BE048 (NtfsDeallocateClusters.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00EDE2C (NtfsAddRecentlyDeallocated.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 96) + 1504LL) > (unsigned int)NtfsTrimListLengthThreshold
    && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_192bffb7434436867a13ff71c749ccef_Traceguids);
    }
    v2 = a1;
    if ( a1 != *(_QWORD *)(a1 + 136) )
      v2 = *(_QWORD *)(a1 + 136);
    v3 = NtfsStatusDebugFlags;
    *(_DWORD *)(v2 + 16) |= 0x20000u;
    if ( v3 )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3738314LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738314LL);
  }
}
