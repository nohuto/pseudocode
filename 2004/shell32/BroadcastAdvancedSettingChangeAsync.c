/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x18050EF38
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x1804EA854 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     WriteCabinetState @ 0x18001CC80 (WriteCabinetState.c)
 *     ReadCabinetState @ 0x18008EFE0 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     BroadcastCabinetStateChangeAsync @ 0x18050EFC0 (BroadcastCabinetStateChangeAsync.c)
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
