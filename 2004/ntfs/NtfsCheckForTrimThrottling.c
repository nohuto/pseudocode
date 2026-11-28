/*
 * XREFs of NtfsCheckForTrimThrottling @ 0x1C012620C
 * Callers:
 *     NtfsAddRecentlyDeallocated @ 0x1C01260F4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C012623C (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 */

void __fastcall NtfsCheckForTrimThrottling(__int64 a1)
{
  __int64 v2; // rcx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 96) + 1512LL) > (unsigned int)NtfsTrimListLengthThreshold
    && (*(_BYTE *)(a1 + 28) != 13 || *(_BYTE *)(a1 + 29) == 2) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x30u, (__int64)&WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids);
    }
    v2 = a1;
    if ( a1 != *(_QWORD *)(a1 + 136) )
      v2 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(v2 + 16) |= 0x20000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3738317LL);
  }
}
