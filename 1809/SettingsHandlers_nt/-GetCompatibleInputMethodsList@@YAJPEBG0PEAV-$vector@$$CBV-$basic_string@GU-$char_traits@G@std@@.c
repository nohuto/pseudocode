/*
 * XREFs of ?GetCompatibleInputMethodsList@@YAJPEBG0PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228454
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180229BBC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C8B80 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180228AD8 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsList(const WCHAR *a1, __int64 a2, __int64 a3)
{
  int CompatibleInputMethodsForLanguage; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HSTRING v9[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  v9[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v10, a1);
  CompatibleInputMethodsForLanguage = GetCompatibleInputMethodsForLanguage(v10[0], 0LL, v9);
  v6 = CompatibleInputMethodsForLanguage;
  if ( CompatibleInputMethodsForLanguage >= 0 )
  {
    CompatibleInputMethodsForLanguage = GetVectorFromHString(v9[0], a3);
    v6 = CompatibleInputMethodsForLanguage;
    if ( CompatibleInputMethodsForLanguage >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 67LL;
  }
  else
  {
    v7 = 66LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
    (const char *)(unsigned int)CompatibleInputMethodsForLanguage);
LABEL_7:
  Windows::Internal::String::~String(v9);
  return v6;
}
