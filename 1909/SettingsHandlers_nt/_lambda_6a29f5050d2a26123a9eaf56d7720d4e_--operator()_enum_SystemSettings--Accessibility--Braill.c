/*
 * XREFs of _lambda_6a29f5050d2a26123a9eaf56d7720d4e_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_ @ 0x180021388
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_6a29f5050d2a26123a9eaf56d7720d4e__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18002A5C0 (std--_Func_impl_std--_Callable_obj__lambda_6a29f5050d2a26123a9eaf56d7720d4e__0__std_ea_18002A5C0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x1800B4A7C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_6a29f5050d2a26123a9eaf56d7720d4e_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_(
        __int64 a1,
        int a2,
        int a3)
{
  _QWORD v4[2]; // [rsp+20h] [rbp-50h] BYREF
  int v5; // [rsp+30h] [rbp-40h] BYREF
  void *v6[4]; // [rsp+38h] [rbp-38h] BYREF
  int v7; // [rsp+58h] [rbp-18h]

  v4[1] = -2LL;
  switch ( a2 )
  {
    case 6:
      v5 = 0;
      std::wstring::wstring(v6, &pszDefault);
      v7 = 0;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    case 2:
      v5 = 1;
      std::wstring::wstring(v6, &pszDefault);
      v7 = a3;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    case 5:
      v5 = 2;
      std::wstring::wstring(v6, &pszDefault);
      v7 = a3;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    default:
      return;
  }
  std::wstring::~wstring(v6);
}
