/*
 * XREFs of ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800349E8
 * Callers:
 *     ??0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x1800235B8 (--0CBrailleDriverSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800A22E0 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x1800AD570 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     _anonymous_namespace_::DriverInstaller::IsInstalled @ 0x180034A14 (_anonymous_namespace_--DriverInstaller--IsInstalled.c)
 *     _anonymous_namespace_::FodInstaller::IsInstalled @ 0x180034A8C (_anonymous_namespace_--FodInstaller--IsInstalled.c)
 */

bool SystemSettings::Accessibility::BrailleInstaller::IsInstalled(void)
{
  char v0; // bl

  v0 = 0;
  if ( (unsigned __int8)anonymous_namespace_::FodInstaller::IsInstalled() )
    return (unsigned __int8)anonymous_namespace_::DriverInstaller::IsInstalled() != 0;
  return v0;
}
