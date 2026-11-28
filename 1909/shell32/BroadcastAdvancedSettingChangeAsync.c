/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x1804E6FF8
 * Callers:
 *     ?ToggleFriendlyDates@@YAXXZ @ 0x1801D03CC (-ToggleFriendlyDates@@YAXXZ.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804C3DE4 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     WriteCabinetState @ 0x18000DB60 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x18002E3E0 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x1804E7080 (BroadcastCabinetStateChangeAsync.c)
 */

__int64 BroadcastAdvancedSettingChangeAsync()
{
  CABINETSTATE pcs; // [rsp+20h] [rbp-28h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, 0LL);
  return BroadcastCabinetStateChangeAsync();
}
