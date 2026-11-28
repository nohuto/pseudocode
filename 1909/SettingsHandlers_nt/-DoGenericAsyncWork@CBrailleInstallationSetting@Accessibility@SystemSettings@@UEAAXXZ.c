/*
 * XREFs of ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800BBD10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)_::function_void___cdecl(enum_SystemSettings::Accessibility::BrailleInstallationStatus_long)___lambda_6a29f5050d2a26123a9eaf56d7720d4e___ @ 0x180021320 (std--function_void___cdecl(enum_SystemSettings--Accessibility--BrailleInstallationStatus_long)_-.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x18002554C (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180027860 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z @ 0x1800449AC (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180044B54 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this)
{
  int InitResult; // eax
  __int64 v2; // rcx
  _QWORD *v3[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v4[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3[2] = (_QWORD *)-2LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult((__int64)this);
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1749LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, v3);
    if ( !SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
    {
      std::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long__::function_void___cdecl_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long____lambda_6a29f5050d2a26123a9eaf56d7720d4e___(v4);
      SystemSettings::Accessibility::BrailleInstaller::Install(v3[0], (__int64)v4);
      std::function<long (void)>::~function<long (void)>((__int64)v4);
    }
    std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>((__int64)v3);
  }
}
