/*
 * XREFs of ??0BrailleTranslationSettings@Accessibility@SystemSettings@@QEAA@PEBG00AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x18002B154
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x18001D720 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::SetStringKey @ 0x18001C790 (_anonymous_namespace_--SetStringKey.c)
 *     ?SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002B5E4 (-SetTableInRegistry@BrailleTranslationSettings@Accessibility@SystemSettings@@AEBAJAEBV-$basic_st.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800464BC (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall SystemSettings::Accessibility::BrailleTranslationSettings::BrailleTranslationSettings(
        char *a1,
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5)
{
  unsigned __int64 v7; // rbx
  void **v8; // r14
  unsigned __int32 USValueW; // eax
  unsigned __int32 v10; // r15d
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // esi
  __int64 v13; // rsi
  unsigned __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // r9
  int v18; // eax
  int v19; // eax
  unsigned int pcbData; // [rsp+20h] [rbp-E0h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-E0h]
  unsigned int pcbDatab; // [rsp+20h] [rbp-E0h]
  DWORD v24; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v25; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  char *v27; // [rsp+50h] [rbp-B0h]
  _WORD Src[128]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD pvData[128]; // [rsp+160h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v26 = -2LL;
  v27 = a1;
  *((_QWORD *)a1 + 3) = 7LL;
  v7 = 0LL;
  *((_QWORD *)a1 + 2) = 0LL;
  *(_WORD *)a1 = 0;
  v8 = (void **)(a1 + 32);
  *((_QWORD *)a1 + 7) = 7LL;
  *((_QWORD *)a1 + 6) = 0LL;
  *((_WORD *)a1 + 16) = 0;
  *((_QWORD *)a1 + 8) = a2;
  *((_QWORD *)a1 + 9) = a3;
  *((_QWORD *)a1 + 10) = a4;
  *((_QWORD *)a1 + 11) = a5;
  v24 = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a2, 0LL, pvData, &v24, 0, 0LL, 0);
  v10 = USValueW;
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xAC8,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v25 = 256;
  v11 = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", a4, 0LL, Src, &v25, 0, 0LL, 0);
  v12 = v11;
  if ( v11 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xAD4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v11,
      pcbDataa);
  if ( v10 || v12 )
  {
    std::wstring::assign((void **)a1, (char *)L"SystemSettings_Accessibility_Braille_Language_English_UEB", 0x39uLL);
    std::wstring::assign(v8, (char *)L"SystemSettings_Accessibility_Braille_TableType_Grade1", 0x35uLL);
    v16 = anonymous_namespace_::SetStringKey(
            L"Software\\Microsoft\\Narrator\\NoRoam",
            *((const WCHAR **)a1 + 8),
            a1,
            v15,
            pcbDataa);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAE0,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v16);
    v18 = anonymous_namespace_::SetStringKey(
            L"Software\\Microsoft\\Narrator\\NoRoam",
            *((const WCHAR **)a1 + 10),
            v8,
            v17,
            pcbDatab);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAE1,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v18);
    v19 = SystemSettings::Accessibility::BrailleTranslationSettings::SetTableInRegistry(a1, v8);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAE2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v19);
  }
  else
  {
    v13 = -1LL;
    if ( Src[0] )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( Src[v14] );
    }
    else
    {
      v14 = 0LL;
    }
    std::wstring::assign(v8, (char *)Src, v14);
    if ( pvData[0] )
    {
      do
        ++v13;
      while ( pvData[v13] );
      v7 = v13;
    }
    std::wstring::assign((void **)a1, (char *)pvData, v7);
  }
  return a1;
}
