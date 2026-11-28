/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x180229F5C
 * Callers:
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18003D7E0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x18004103C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800413DC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x180041AEC (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180108FF8 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSinglet_ea_180108FF8.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18016E100 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x18022A518 (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?GetResourceStringValue@@YAJPEBGPEAPEAG@Z @ 0x18008173C (-GetResourceStringValue@@YAJPEBGPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ @ 0x1800B89CC (--I-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAPEAPEAGXZ.c)
 *     ?IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800C229C (-IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x180228530 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022A8CC (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v7; // r15
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 **v11; // rax
  const unsigned __int16 *v12; // rcx
  unsigned __int16 **v13; // r8
  int ResourceStringValue; // eax
  __int64 v15; // rdx
  __int64 v16; // r9
  CSelectedInputMethodsData *v17; // rcx
  int v18; // r9d
  unsigned __int16 *v19[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v20[256]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v19[3] = (unsigned __int16 *)-2LL;
  *(_BYTE *)(a4 + 1028) = 0;
  v7 = 684LL * a2;
  if ( (int)GetInputMethodProperties((size_t *)(v7 + *(_QWORD *)(a1 + 1040)), (struct INPUTMETHODDATATYPE *)a4) >= 0 )
  {
    *(_BYTE *)(a4 + 1028) = 1;
    goto LABEL_17;
  }
  if ( !*(_WORD *)(a1 + 524) )
  {
    *(_BYTE *)(a4 + 1028) = 0;
    memset(v19, 0, 24);
    v11 = (unsigned __int16 **)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator&((__int64)v19);
    ResourceStringValue = GetResourceStringValue(v12, v11, v13);
    v8 = ResourceStringValue;
    if ( ResourceStringValue >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmpty(v19) )
      {
        v8 = -2147467259;
        v16 = 2147500037LL;
        v15 = 65LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v19);
        return (unsigned int)v8;
      }
      ResourceStringValue = StringCchCopyW((unsigned __int16 *)a4, 0x100uLL, (size_t *)v19[0]);
      v8 = ResourceStringValue;
      if ( ResourceStringValue >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(v19);
        goto LABEL_17;
      }
      v15 = 66LL;
    }
    else
    {
      v15 = 64LL;
    }
    v16 = (unsigned int)ResourceStringValue;
    goto LABEL_14;
  }
  if ( wcscpy_s((wchar_t *)a4, 0x100uLL, (const wchar_t *)(a1 + 524)) == 34 )
  {
    v8 = -2147024809;
    v9 = 57LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
LABEL_17:
  if ( a3 == 1 )
  {
    memset_0(v20, 0, sizeof(v20));
    v8 = StringCchCopyW(v20, 0x100uLL, (size_t *)a4);
    if ( v8 < 0 )
    {
      v9 = 77LL;
      goto LABEL_5;
    }
    v8 = CSelectedInputMethodsData::_PrefixLanguageOnInputName(
           v17,
           (const unsigned __int16 *)(v7 + *(_QWORD *)(a1 + 1040) + 512LL),
           v20,
           v18,
           (LPWSTR)a4);
    if ( v8 < 0 )
    {
      v9 = 81LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
