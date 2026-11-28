/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180028110
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000DB60 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180012E50 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18009B2D4 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-58h] BYREF
  int v4; // [rsp+30h] [rbp-48h] BYREF
  void *v5[4]; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+58h] [rbp-20h]

  v3[1] = -2LL;
  v2 = *a2;
  v4 = 14;
  std::wstring::wstring(v5, &Environment);
  v6 = v2;
  v3[0] = &v4;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
    &SystemSettings::Accessibility::g_brailleLogicSingleton,
    v3);
  std::wstring::~wstring(v5);
}
