/*
 * XREFs of PciEnablePme @ 0x1C0001DFC
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0001B80 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000B3A0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C000185C (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0001E80 (WPP_RECORDER_SF_Dq.c)
 */

char __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  if ( (*(_DWORD *)(a1 + 1328) & 0x800LL) != 0 )
    return PciAdjustPmeEnable(a1, 1, 0);
  else
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), 4, a3, 37);
}
