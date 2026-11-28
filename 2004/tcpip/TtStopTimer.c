/*
 * XREFs of TtStopTimer @ 0x1C00906BC
 * Callers:
 *     IppTimeout @ 0x1C0031150 (IppTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0031A44 (IppMfeSetTimeOut.c)
 *     IppResolveNeighbor @ 0x1C0034310 (IppResolveNeighbor.c)
 *     IppAddressSetTimeout @ 0x1C0057AF0 (IppAddressSetTimeout.c)
 *     IppUpdateNeighbor @ 0x1C00596DC (IppUpdateNeighbor.c)
 *     IppRefreshUnicastRoute @ 0x1C0086068 (IppRefreshUnicastRoute.c)
 *     IppRestartDad @ 0x1C0086478 (IppRestartDad.c)
 *     IppUninitializeNeighbor @ 0x1C0086A10 (IppUninitializeNeighbor.c)
 *     IppResetMulticastTimer @ 0x1C00903B4 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C0090610 (TtFireTimerEx.c)
 *     IppDeleteUnicastRoute @ 0x1C0156C58 (IppDeleteUnicastRoute.c)
 *     IppDadFailed @ 0x1C0164194 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppCancelMulticastTimer @ 0x1C0173C2C (IppCancelMulticastTimer.c)
 *     IppRemoveMfeUnderLock @ 0x1C01761F0 (IppRemoveMfeUnderLock.c)
 *     IppRestartMfeTimer @ 0x1C0176264 (IppRestartMfeTimer.c)
 *     IppStartMfeTimer @ 0x1C01763C8 (IppStartMfeTimer.c)
 *     IppRemoveReassembly @ 0x1C01787DC (IppRemoveReassembly.c)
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
