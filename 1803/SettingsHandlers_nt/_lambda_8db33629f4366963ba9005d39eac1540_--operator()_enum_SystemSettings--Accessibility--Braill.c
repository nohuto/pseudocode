/*
 * XREFs of _lambda_8db33629f4366963ba9005d39eac1540_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_ @ 0x18001EF40
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8db33629f4366963ba9005d39eac1540__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180025CA0 (std--_Func_impl_std--_Callable_obj__lambda_8db33629f4366963ba9005d39eac1540__0__std--allocator_s.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x1801FB410 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_1801FB410.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_8db33629f4366963ba9005d39eac1540_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_(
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
      std::wstring::wstring(v6, &PreviousValue);
      v7 = 0;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    case 2:
      v5 = 1;
      std::wstring::wstring(v6, &PreviousValue);
      v7 = a3;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    case 5:
      v5 = 2;
      std::wstring::wstring(v6, &PreviousValue);
      v7 = a3;
      v4[0] = &v5;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v4);
      break;
    default:
      return;
  }
  std::wstring::~wstring(v6);
}
