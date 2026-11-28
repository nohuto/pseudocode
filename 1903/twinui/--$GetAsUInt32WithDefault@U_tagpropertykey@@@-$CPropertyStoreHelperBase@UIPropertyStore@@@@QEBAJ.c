/*
 * XREFs of ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18006B150
 * Callers:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x18000AF70 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 *     ?s_GetSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@@Z @ 0x18006CF64 (-s_GetSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplic.c)
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x180437974 (-IsAppLockScreenCapable@@YAJPEAUIPropertyStore@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APP.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18006E588 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

HRESULT __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
        CPropertyStoreHelperBase<IPropertyStore> *this,
        _tagpropertykey *key,
        unsigned int defaultValue,
        unsigned int *value)
{
  unsigned int pid; // eax
  HRESULT result; // eax
  _tagpropertykey v8; // [rsp+20h] [rbp-28h] BYREF

  pid = key->pid;
  v8.fmtid = key->fmtid;
  v8.pid = pid;
  result = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(this, &v8, value);
  if ( result == -2147023728 )
  {
    *value = defaultValue;
    return 0;
  }
  return result;
}
