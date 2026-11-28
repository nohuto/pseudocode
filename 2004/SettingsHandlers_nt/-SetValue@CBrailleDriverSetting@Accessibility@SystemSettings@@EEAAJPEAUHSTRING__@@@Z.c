/*
 * XREFs of ?SetValue@CBrailleDriverSetting@Accessibility@SystemSettings@@EEAAJPEAUHSTRING__@@@Z @ 0x180032510
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003D5F8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleDriverSetting::SetValue(unsigned __int64 this, HSTRING a2)
{
  unsigned __int64 v4; // rbx
  char *StringRawBuffer; // rdx
  __int64 v6; // rax
  const char *v7; // r9
  __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  int v10; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+38h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  unsigned __int64 v13; // [rsp+50h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9[1] = -2LL;
  try
  {
    v10 = 13;
    v13 = 7LL;
    v4 = 0LL;
    v12 = 0LL;
    LOWORD(v11) = 0;
    v14 = 0LL;
    v9[0] = &v10;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v9);
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
    if ( *(_WORD *)StringRawBuffer )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&StringRawBuffer[2 * v6] );
      v4 = v6;
    }
    std::wstring::assign((void **)(this + 216), StringRawBuffer, v4);
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
      this,
      this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
    if ( v13 >= 8 )
      operator delete(v11);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD8C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
