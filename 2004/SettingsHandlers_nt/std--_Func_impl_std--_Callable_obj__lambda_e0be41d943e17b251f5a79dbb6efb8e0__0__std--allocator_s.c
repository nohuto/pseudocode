/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_e0be41d943e17b251f5a79dbb6efb8e0__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800463F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003D5F8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Func_impl_std::_Callable_obj__lambda_e0be41d943e17b251f5a79dbb6efb8e0__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        int *a2,
        int *a3)
{
  int v3; // edi
  int v4; // eax
  _QWORD v5[2]; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+30h] [rbp-40h] BYREF
  void *v7[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h]
  unsigned __int64 v9; // [rsp+50h] [rbp-20h]
  int v10; // [rsp+58h] [rbp-18h]

  v5[1] = -2LL;
  v3 = *a3;
  v4 = *a2;
  if ( *a2 == 6 )
  {
    v6 = 0;
    v9 = 7LL;
    v8 = 0LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (char *)&pszDefault, 0LL);
    v10 = 0;
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
  }
  else if ( v4 == 2 )
  {
    v6 = 1;
    v9 = 7LL;
    v8 = 0LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (char *)&pszDefault, 0LL);
    v10 = v3;
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
  }
  else
  {
    if ( v4 != 5 )
      return;
    v6 = 2;
    v9 = 7LL;
    v8 = 0LL;
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, (char *)&pszDefault, 0LL);
    v10 = v3;
    v5[0] = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
  }
  if ( v9 >= 8 )
    operator delete(v7[0]);
}
