/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x1804EEEB8
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804C2258 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     WriteCabinetState @ 0x18001DC30 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x180087920 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x1804EEF40 (BroadcastCabinetStateChangeAsync.c)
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
