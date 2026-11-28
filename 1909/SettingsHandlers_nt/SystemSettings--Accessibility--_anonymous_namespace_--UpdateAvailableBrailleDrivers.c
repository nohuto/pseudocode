/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18002988C
 * Callers:
 *     ?HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180028020 (-HandleNotification@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingN.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x180027860 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x180029970 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 *     ?IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ @ 0x180044B54 (-IsInstalled@BrailleInstaller@Accessibility@SystemSettings@@SA_NXZ.c)
 */

void __fastcall SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers(__int64 a1)
{
  char v1; // di
  __int64 v2; // rcx
  int InitResult; // ebx
  bool v4; // si
  __int64 v5; // r8
  __int64 v6; // rdx
  std::_Ref_count_base *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(a1);
  v4 = 0;
  if ( InitResult >= 0 )
  {
    SystemSettings::Accessibility::CBrailleLogicSingleton::GetInstaller(v2, &v8);
    v1 = 1;
    if ( SystemSettings::Accessibility::BrailleInstaller::IsInstalled() )
      v4 = 1;
  }
  if ( (v1 & 1) != 0 && v9 )
    std::_Ref_count_base::_Decref(v9);
  if ( v4 )
  {
    v5 = *((_QWORD *)&xmmword_180366850 + 1);
    v6 = xmmword_180366850;
    *(_OWORD *)v7 = 0LL;
    if ( *((_QWORD *)&xmmword_180366850 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180366850 + 1) + 8LL));
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      v7,
      v6,
      v5);
    SystemSettings::Accessibility::BrailleDriverSettings::UpdateBrailleDrivers(v7[0]);
    if ( v7[1] )
      std::_Ref_count_base::_Decref(v7[1]);
  }
  if ( (int)(InitResult + 0x80000000) >= 0 && InitResult != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3153LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)InitResult);
}
