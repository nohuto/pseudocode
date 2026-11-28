/*
 * XREFs of ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180124A8C
 * Callers:
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180052458 (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x18005267C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180052F5C (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E9C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180038B98 (--B-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800A9DA8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DAEB8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x180121A30 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z @ 0x1801252F0 (-reset@-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@s.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801FBE00 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(CKeyboardLogicSingleton *this)
{
  unsigned __int16 **v1; // r8
  CSelectedInputMethodsData *v2; // rax
  signed int v3; // ebx
  const char *v4; // r9
  const char *v6; // r9
  unsigned __int16 *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned int)Microsoft::WRL::ComPtr<IThemeManager2>::operator int Microsoft::WRL::Details::BoolStruct::*(&xmmword_180368FD0) == -1 )
  {
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    try
    {
      v8 = -1LL;
      v9 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
        &v7,
        v1);
      v2 = (CSelectedInputMethodsData *)operator new(0x428uLL);
      if ( v2 )
        v2 = CSelectedInputMethodsData::CSelectedInputMethodsData(v2, (unsigned __int16 *)lpString1, v7);
      std::unique_ptr<CSelectedInputMethodsData>::reset(&xmmword_180368FD0, v2);
      v3 = CSelectedInputMethodsData::Initialize(xmmword_180368FD0);
      if ( v3 < 0 )
      {
        std::unique_ptr<CSelectedInputMethodsData>::reset(&xmmword_180368FD0, 0LL);
        v6 = (const char *)(unsigned int)wil::verify_hresult<long>(v3);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          176LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          v6);
        JUMPOUT(0x180124B7ELL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB6,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                             v4);
    }
  }
  return 0LL;
}
