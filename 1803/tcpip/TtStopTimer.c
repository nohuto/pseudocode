/*
 * XREFs of TtStopTimer @ 0x1C0079448
 * Callers:
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C000D990 (IppMfeSetTimeOut.c)
 *     IppAddressSetTimeout @ 0x1C000E698 (IppAddressSetTimeout.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C0031530 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppRestartDad @ 0x1C007D4A0 (IppRestartDad.c)
 *     IppRefreshUnicastRoute @ 0x1C007F610 (IppRefreshUnicastRoute.c)
 *     IppUninitializeNeighbor @ 0x1C007FB38 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C0089D9C (IppResetMulticastTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C014D648 (IppDeleteUnicastRoute.c)
 *     IppConfirmNeighborReachability @ 0x1C0157AB4 (IppConfirmNeighborReachability.c)
 *     TtFireTimerEx @ 0x1C0158E54 (TtFireTimerEx.c)
 *     IppDadFailed @ 0x1C015A3A4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0166FE0 (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C0169020 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0169094 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01691F4 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C016AF98 (IppRemoveReassembly.c)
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
