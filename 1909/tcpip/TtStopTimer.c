/*
 * XREFs of TtStopTimer @ 0x1C009BDAC
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00218CC (IppUpdateNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0056C90 (IppAddressSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     IppTimeout @ 0x1C006D4D0 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C006E1D0 (IppMfeSetTimeOut.c)
 *     IppRefreshUnicastRoute @ 0x1C0085F14 (IppRefreshUnicastRoute.c)
 *     IppUninitializeNeighbor @ 0x1C0096340 (IppUninitializeNeighbor.c)
 *     IppRestartDad @ 0x1C009A2CC (IppRestartDad.c)
 *     IppResetMulticastTimer @ 0x1C009BB44 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C009BD04 (TtFireTimerEx.c)
 *     IppDeleteUnicastRoute @ 0x1C00B9FBC (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveReassembly @ 0x1C00CAED0 (IppRemoveReassembly.c)
 *     IppDadFailed @ 0x1C01862EC (IppDadFailed.c)
 *     IppCancelMulticastTimer @ 0x1C01910D4 (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C01933E0 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0193454 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01935B4 (IppStartMfeTimer.c)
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
