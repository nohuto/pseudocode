/*
 * XREFs of ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800274B4
 * Callers:
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002A800 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003BFD8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  void **v1; // rbx
  void **v2; // rdi
  const char *v3; // r9
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-88h] BYREF
  int v6; // [rsp+30h] [rbp-78h] BYREF
  void *v7[3]; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp-58h]
  __int64 v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+60h] [rbp-48h] BYREF
  void *v11[3]; // [rsp+68h] [rbp-40h] BYREF
  unsigned __int64 v12; // [rsp+80h] [rbp-28h]
  __int64 v13; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5[1] = -2LL;
  v2 = (void **)*((_QWORD *)&xmmword_18039F4F0 + 1);
  v1 = (void **)xmmword_18039F4F0;
  try
  {
    while ( v1 != v2 )
    {
      v6 = 5;
      v8 = 7LL;
      v7[2] = 0LL;
      LOWORD(v7[0]) = 0;
      std::wstring::assign(v7, v1, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v9 = 0LL;
      v5[0] = &v6;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
        &SystemSettings::Accessibility::g_brailleLogicSingleton,
        v5);
      if ( v8 >= 8 )
        operator delete(v7[0]);
      v1 += 16;
    }
    v10 = 7;
    v12 = 7LL;
    v11[2] = 0LL;
    LOWORD(v11[0]) = 0;
    std::wstring::assign(v11, (void **)&word_18039F4D0, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v13 = 0LL;
    v5[0] = &v10;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
    if ( v12 >= 8 )
      operator delete(v11[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4DA,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
