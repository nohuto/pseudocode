/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C0109F58
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C0109E3C (NtfsAddRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // al

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 64) + 1496LL) > (unsigned int)NtfsTrimListLengthThreshold
    && (*(_BYTE *)(a1 + 24) != 13 || *(_BYTE *)(a1 + 25) == 2) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids);
    }
    v2 = a1;
    if ( a1 != *(_QWORD *)(a1 + 104) )
      v2 = *(_QWORD *)(a1 + 104);
    v3 = NtfsStatusDebugFlags;
    *(_DWORD *)(v2 + 12) |= 0x20000u;
    if ( v3 )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3738314LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738314LL);
  }
}
