/*
 * XREFs of ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJ_N@Z @ 0x1800273FC
 * Callers:
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x180029AE0 (-HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003BFD8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        unsigned __int8 a2)
{
  const char *v2; // r9
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-58h] BYREF
  int v5; // [rsp+30h] [rbp-48h] BYREF
  void *v6[3]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp-28h]
  __int64 v8; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4[1] = -2LL;
  _InterlockedExchange(&dword_18039F4AC, a2);
  v5 = 4;
  v7 = 7LL;
  v6[2] = 0LL;
  LOWORD(v6[0]) = 0;
  try
  {
    std::wstring::assign(v6, (char *)&pszDefault, 0LL);
    v8 = 0LL;
    v4[0] = &v5;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v4);
    if ( v7 >= 8 )
      operator delete(v6[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4CB,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v2);
  }
  return result;
}
