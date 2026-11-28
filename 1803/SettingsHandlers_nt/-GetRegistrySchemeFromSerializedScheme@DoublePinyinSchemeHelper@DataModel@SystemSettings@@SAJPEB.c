/*
 * XREFs of ?GetRegistrySchemeFromSerializedScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJPEBGW4DoublePinyinLeadKeyMode@TaihangCore@@G0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180170980
 * Callers:
 *     ?Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013FFD0 (-Invoke@CCHSPinyinIME_DoublePinyinSchemeDialogConfirmSetting@DataModel@SystemSettings@@MEAAJPEAU.c)
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180156040 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18008A0D0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800AA050 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800AD668 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180151738 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DoublePinyinSchemeHelper::GetRegistrySchemeFromSerializedScheme(
        char *a1,
        unsigned int a2,
        wchar_t a3,
        char *a4,
        _QWORD *Src)
{
  __int64 v7; // rsi
  _WORD *v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rax
  wchar_t v11; // dx
  const char *v12; // r9
  void *v14[4]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = a2;
  Src[2] = 0LL;
  if ( Src[3] < 8uLL )
    v8 = Src;
  else
    v8 = (_WORD *)*Src;
  *v8 = 0;
  try
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a1[2 * v9] );
    if ( v9 )
      std::wstring::append(Src, a1);
    else
      std::wstring::append(Src, (char *)L"empty");
    std::wstring::append(Src, (char *)L"*");
    v10 = std::to_wstring(v14, v7);
    std::wstring::append(Src, v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    std::wstring::_Tidy(v14, 1, 0LL);
    std::wstring::append(Src, (char *)L"*");
    if ( (_DWORD)v7 )
    {
      std::wstring::push_back(Src, 0x5Eu);
    }
    else
    {
      if ( a3 )
        v11 = a3;
      else
        v11 = 111;
      std::wstring::push_back(Src, v11);
    }
    std::wstring::append(Src, (char *)L"*");
    std::wstring::append(Src, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\doublepinyinschemehelper.cpp",
      v12);
  }
  return 0LL;
}
