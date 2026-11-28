/*
 * XREFs of PciEnablePme @ 0x1C000230C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0002070 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B480 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C000233C (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0002584 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  if ( (*(_DWORD *)(a1 + 1336) & 0x800LL) != 0 )
  {
    LOBYTE(a2) = 1;
    return PciAdjustPmeEnable(a1, a2, 0LL);
  }
  else
  {
    LOBYTE(a2) = 4;
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), a2, a3, 37);
  }
}
