/*
 * XREFs of TtStopTimer @ 0x1C00A147C
 * Callers:
 *     IppTimeout @ 0x1C0063E60 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0064CA0 (IppMfeSetTimeOut.c)
 *     IppUpdateNeighbor @ 0x1C006B544 (IppUpdateNeighbor.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C008B048 (IppAddressSetTimeout.c)
 *     IppRefreshUnicastRoute @ 0x1C00A0424 (IppRefreshUnicastRoute.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C00A09E4 (IppModifyMulticastGroupUnderLock.c)
 *     IppUninitializeNeighbor @ 0x1C00A30F0 (IppUninitializeNeighbor.c)
 *     IppRestartDad @ 0x1C00A3A38 (IppRestartDad.c)
 *     IppResetMulticastTimer @ 0x1C00A6CA0 (IppResetMulticastTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C00B25AC (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveReassembly @ 0x1C00D25E0 (IppRemoveReassembly.c)
 *     Ipv6pRestartRouterDnsTimer @ 0x1C00E4C64 (Ipv6pRestartRouterDnsTimer.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     IppCancelMulticastTimer @ 0x1C018FEA4 (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C0192380 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C01923F4 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0192554 (IppStartMfeTimer.c)
 *     Ipv6pRemoveDNSSLEntryUnderLock @ 0x1C01A6754 (Ipv6pRemoveDNSSLEntryUnderLock.c)
 *     Ipv6pRemoveRDNSSEntryUnderLock @ 0x1C01A68C8 (Ipv6pRemoveRDNSSEntryUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TtStopTimer(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 **v5; // rcx
  char v6; // [rsp+38h] [rbp+10h] BYREF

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
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  return RtlInitializeTimerWheelEntry(0LL, a2, 0LL, 0LL);
}
