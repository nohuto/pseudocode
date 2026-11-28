/*
 * XREFs of ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9EE8
 * Callers:
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801E9760 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180061D90 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801E9C60 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180239EAC (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCompatibleInputMethodsListAll(const WCHAR *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rsi
  int v6; // ebx
  int VectorFromHString; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HSTRING string[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, a1);
  v5 = v12[0];
  v6 = -2147024769;
  if ( (unsigned __int8)IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
    && (v6 = WGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixed(v5, 0LL, string), v6 >= 0) )
  {
    VectorFromHString = GetVectorFromHString(string[0], a3);
    v6 = VectorFromHString;
    if ( VectorFromHString >= 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v8 = (unsigned int)VectorFromHString;
    v9 = 80LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 79LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\langdbaccessors.cpp",
    (const char *)v8);
LABEL_8:
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)v6;
}
