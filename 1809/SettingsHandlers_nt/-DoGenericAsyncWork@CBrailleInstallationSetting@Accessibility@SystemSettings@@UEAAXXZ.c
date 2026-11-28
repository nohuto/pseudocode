/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800A22E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)_::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)___lambda_8db33629f4366963ba9005d39eac1540___ @ 0x1800205DC (std--function_void___cdecl(enum_SystemSettings--Accessibility--BrailleInstallationStatus_long)_-.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x180023D84 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x180023F8C (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x1800258E4 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x1800348D4 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x1800349E8 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  _QWORD *v1[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v2[4]; // [rsp+38h] [rbp-30h] BYREF

  v1[2] = (_QWORD *)-2LL;
  SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller((__int64)this, v1);
  if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
  {
    std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long__::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long____lambda_8db33629f4366963ba9005d39eac1540___(v2);
    SystemSettings::Accessibility::BrailleInstaller::Install(v1[0], (__int64)v2);
    std::function<long (void)>::~function<long (void)>((__int64)v2);
  }
  std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>((__int64)v1);
}
