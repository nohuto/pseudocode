/*
 * XREFs of ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002DF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F5C8 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180032274 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x18003BFD8 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING a2)
{
  char *StringRawBuffer; // rax
  unsigned __int64 v3; // r8
  int v4; // edi
  volatile signed __int32 *v5; // rbx
  void *v7; // [rsp+28h] [rbp-19h] BYREF
  volatile signed __int32 *v8; // [rsp+30h] [rbp-11h]
  int *v9; // [rsp+38h] [rbp-9h] BYREF
  void *v10[3]; // [rsp+40h] [rbp-1h] BYREF
  unsigned __int64 v11; // [rsp+58h] [rbp+17h]
  int v12; // [rsp+60h] [rbp+1Fh] BYREF
  void *v13[3]; // [rsp+68h] [rbp+27h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+3Fh]
  int v15; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  StringRawBuffer = (char *)WindowsGetStringRawBuffer(a2, 0LL);
  v11 = 7LL;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  if ( *(_WORD *)StringRawBuffer )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)&StringRawBuffer[2 * v3] );
  }
  else
  {
    v3 = 0LL;
  }
  std::wstring::assign(v10, StringRawBuffer, v3);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v7,
    &xmmword_18039F630);
  v4 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(v7);
  if ( v8 )
  {
    if ( _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v8;
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
  }
  if ( v11 >= 8 )
    operator delete(v10[0]);
  if ( v4 >= 0 )
  {
    v12 = 10;
    v14 = 7LL;
    v13[2] = 0LL;
    LOWORD(v13[0]) = 0;
    std::wstring::assign(v13, (char *)&pszDefault, 0LL);
    v15 = 0;
    v9 = &v12;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v9);
    if ( v14 >= 8 )
      operator delete(v13[0]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
}
