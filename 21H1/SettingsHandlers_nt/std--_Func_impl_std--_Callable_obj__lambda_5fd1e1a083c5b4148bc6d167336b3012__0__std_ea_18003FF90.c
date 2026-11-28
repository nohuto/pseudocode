/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18003FF90
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x1800373C8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Func_impl_std::_Callable_obj__lambda_5fd1e1a083c5b4148bc6d167336b3012__0__std::allocator_std::_Func_class_void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        int *a2)
{
  int v2; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-58h] BYREF
  int v4; // [rsp+30h] [rbp-48h] BYREF
  void *v5[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]

  v3[1] = -2LL;
  v2 = *a2;
  v4 = 14;
  v6 = 7LL;
  v5[2] = 0LL;
  LOWORD(v5[0]) = 0;
  std::wstring::assign(v5, (char *)&pszDefault, 0LL);
  v7 = v2;
  v3[0] = &v4;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
    v3);
  if ( v6 >= 8 )
    operator delete(v5[0]);
}
