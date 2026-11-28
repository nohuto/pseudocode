/*
 * XREFs of TtStopTimer @ 0x1C00976A8
 * Callers:
 *     IppTimeout @ 0x1C003D050 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C003D944 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C0040780 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0076918 (IppAddressSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C00788A0 (IppUpdateNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C008CF18 (IppRefreshUnicastRoute.c)
 *     IppRestartDad @ 0x1C008D328 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C008D8C0 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C00973A0 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C00975FC (TtFireTimerEx.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00A7AD4 (Ipv6pRestartRouterDnsTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C0157868 (IppDeleteUnicastRoute.c)
 *     IppDadFailed @ 0x1C0164E04 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0174A0C (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C0176FD0 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0177044 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01771A8 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C01795CC (IppRemoveReassembly.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C0194E8C (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C0195010 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0;
  *((_DWORD *)a2 + 5) = 0;
  if ( *((_DWORD *)a2 + 4) )
  {
    RtlCleanupTimerWheelEntry(a1, a2, &v6);
  }
  else
  {
    v4 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v5 = (__int64 **)a2[1], *v5 != a2) )
      __fastfail(3u);
    *v5 = v4;
    v4[1] = (__int64)v5;
  }
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
