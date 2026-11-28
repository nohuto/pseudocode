/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180044B54
 * Callers:
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18002988C (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800BBD10 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800C78A0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180044BAC (_anonymous_namespace_--DriverInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180044C24 (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

char SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  char v0; // bl
  int IsInstalled; // eax
  char v2; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  IsInstalled = anonymous_namespace_::FodInstaller::IsInstalled(&v5);
  if ( IsInstalled >= 0 )
  {
    v2 = v5;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      277LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)(unsigned int)IsInstalled);
    v2 = 0;
  }
  if ( v2 && (unsigned __int8)anonymous_namespace_::DriverInstaller::IsInstalled() )
    return 1;
  return v0;
}
