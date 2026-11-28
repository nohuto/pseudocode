/*
 * XREFs of PciEnablePme @ 0x1C0008E8C
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0008A80 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C000D7C0 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciAdjustPmeEnable @ 0x1C0008EFC (PciAdjustPmeEnable.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000A220 (WPP_RECORDER_SF_Dq.c)
 */

char __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **v3; // rax

  if ( (*(_DWORD *)(a1 + 1384) & 0x800LL) != 0 )
  {
    LOBYTE(a2) = 1;
    LOBYTE(v3) = PciAdjustPmeEnable(a1, a2, 0LL);
  }
  else
  {
    v3 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
      if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LOBYTE(a2) = 4;
        LOBYTE(v3) = WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), a2, a3, 37);
      }
    }
  }
  return (char)v3;
}
