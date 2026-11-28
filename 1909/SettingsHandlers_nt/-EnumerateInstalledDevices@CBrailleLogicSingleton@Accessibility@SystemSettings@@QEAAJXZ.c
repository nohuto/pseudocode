/*
 * XREFs of ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800BBF3C
 * Callers:
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x1800BBDD0 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x1800B4A7C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B61B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  const char *v3; // r9
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-88h] BYREF
  int v6; // [rsp+30h] [rbp-78h] BYREF
  void *v7[5]; // [rsp+38h] [rbp-70h] BYREF
  int v8; // [rsp+60h] [rbp-48h] BYREF
  void *v9[5]; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5[1] = -2LL;
  v2 = (_QWORD *)*((_QWORD *)&xmmword_180366730 + 1);
  v1 = (_QWORD *)xmmword_180366730;
  try
  {
    while ( v1 != v2 )
    {
      v6 = 5;
      std::wstring::wstring(v7, v1);
      v7[4] = 0LL;
      v5[0] = &v6;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
        (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
        v5);
      std::wstring::_Tidy(v7, 1, 0LL);
      v1 += 16;
    }
    v8 = 7;
    std::wstring::wstring(v9, &word_180366710);
    v9[4] = 0LL;
    v5[0] = &v8;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem___::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
    std::wstring::_Tidy(v9, 1, 0LL);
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
