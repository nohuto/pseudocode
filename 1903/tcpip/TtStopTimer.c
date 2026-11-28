/*
 * XREFs of TtStopTimer @ 0x1C009A6DC
 * Callers:
 *     IppUpdateNeighbor @ 0x1C00120EC (IppUpdateNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0031F90 (IppAddressSetTimeout.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     IppTimeout @ 0x1C006C640 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C006D340 (IppMfeSetTimeOut.c)
 *     IppRefreshUnicastRoute @ 0x1C0084F24 (IppRefreshUnicastRoute.c)
 *     IppUninitializeNeighbor @ 0x1C0094C70 (IppUninitializeNeighbor.c)
 *     IppRestartDad @ 0x1C0098BFC (IppRestartDad.c)
 *     IppResetMulticastTimer @ 0x1C009A474 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C009A634 (TtFireTimerEx.c)
 *     IppDeleteUnicastRoute @ 0x1C00B807C (IppDeleteUnicastRoute.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     IppRemoveReassembly @ 0x1C00C8578 (IppRemoveReassembly.c)
 *     IppDadFailed @ 0x1C01868FC (IppDadFailed.c)
 *     IppCancelMulticastTimer @ 0x1C01916E4 (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C01939F0 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0193A64 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C0193BC4 (IppStartMfeTimer.c)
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
