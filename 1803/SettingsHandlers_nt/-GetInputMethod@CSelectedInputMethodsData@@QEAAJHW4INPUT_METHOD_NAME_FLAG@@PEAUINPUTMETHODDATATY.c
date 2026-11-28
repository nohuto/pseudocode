/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180228250
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800372C0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180039A0C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x180039D9C (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x18003A474 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FADE0 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_1800FADE0.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18015DFE0 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x18022860C (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008E770 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x180226C8C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022893C (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 */

int __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rsi
  int result; // eax
  HINSTANCE v9; // rcx
  CSelectedInputMethodsData *v10; // rcx
  int v11; // r9d
  unsigned __int16 v12[256]; // [rsp+30h] [rbp-238h] BYREF

  v5 = 684LL * a2;
  if ( GetInputMethodProperties((size_t *)(v5 + *(_QWORD *)(a1 + 1040)), (struct INPUTMETHODDATATYPE *)a4) >= 0 )
  {
    *(_BYTE *)(a4 + 1028) = 1;
  }
  else if ( *(_WORD *)(a1 + 524) )
  {
    if ( wcscpy_s((wchar_t *)a4, 0x100uLL, (const wchar_t *)(a1 + 524)) == 34 )
      return -2147024809;
  }
  else
  {
    v9 = g_hinst;
    *(_BYTE *)(a4 + 1028) = 0;
    if ( !LoadStringW(v9, 0x6Fu, (LPWSTR)a4, 256) )
      return -2147467259;
  }
  result = 0;
  if ( a3 == 1 )
  {
    memset_0(v12, 0, sizeof(v12));
    result = StringCchCopyW(v12, 0x100uLL, (size_t *)a4);
    if ( result >= 0 )
      return CSelectedInputMethodsData::_PrefixLanguageOnInputName(
               v10,
               (const unsigned __int16 *)(v5 + *(_QWORD *)(a1 + 1040) + 512LL),
               v12,
               v11,
               (unsigned __int16 *)a4);
  }
  return result;
}
