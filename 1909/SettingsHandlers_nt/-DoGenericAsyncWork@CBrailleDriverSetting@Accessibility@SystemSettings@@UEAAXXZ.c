/*
 * XREFs of ?DoGenericAsyncWork@CBrailleDriverSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180026BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1800252F4 (--1-$function@$$A6AJXZ@std@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180027810 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x18002917C (-SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV-$basic_string@GU.c)
 *     ?_Reset0@?$_Ptr_base@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAAXPEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@2@PEAV_Ref_count_base@2@@Z @ 0x18002B250 (-_Reset0@-$_Ptr_base@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::DoGenericAsyncWork(
        SystemSettings::Accessibility::CBrailleDriverSetting *this)
{
  int InitResult; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  std::_Ref_count_base *v5[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+30h] [rbp-38h]
  _QWORD v7[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = -2LL;
  InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult();
  if ( InitResult < 0 )
  {
    if ( InitResult != -2147483638 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3255LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)InitResult);
  }
  else
  {
    v7[0] = off_180233150;
    v7[3] = v7;
    *(_OWORD *)v5 = 0LL;
    v3 = *((_QWORD *)&xmmword_180366850 + 1);
    v4 = xmmword_180366850;
    if ( *((_QWORD *)&xmmword_180366850 + 1) )
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_180366850 + 1) + 8LL));
    std::_Ptr_base<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::_Reset0(
      v5,
      v4,
      v3);
    SystemSettings::Accessibility::BrailleDriverSettings::SetBrailleDriver(v5[0], (char *)this + 216, v7);
    if ( v5[1] )
      std::_Ref_count_base::_Decref(v5[1]);
    std::function<long (void)>::~function<long (void)>((__int64)v7);
  }
}
