/*
 * XREFs of ?EnsureInstalledKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x1800FAC9C
 * Callers:
 *     ?AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003980C (-AddKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@QEBG@Z @ 0x180039A0C (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18003A2D0 (-RemoveKeyboard@CKeyboardLogicSingleton@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018384 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180074270 (--B-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008AE3C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x1800F7CFC (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ?reset@?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAAXPEAVCSelectedInputMethodsData@@@Z @ 0x1800FB4C4 (-reset@-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@s.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1802283F0 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardLogicSingleton::EnsureInstalledKeyboardsData(CKeyboardLogicSingleton *this)
{
  const char *v1; // r9
  unsigned __int16 **v2; // r8
  CSelectedInputMethodsData *v3; // rax
  signed int v4; // ebx
  __int64 result; // rax
  unsigned int v6; // eax
  unsigned __int16 *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( (unsigned int)Microsoft::WRL::ComPtr<IAgileReference>::operator int Microsoft::WRL::Details::BoolStruct::*(&xmmword_180465C90) == -1 )
    {
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
      v8 = -1LL;
      v9 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
        &v7,
        v2);
      v3 = (CSelectedInputMethodsData *)operator new(0x428uLL);
      if ( v3 )
        v3 = CSelectedInputMethodsData::CSelectedInputMethodsData(v3, (unsigned __int16 *)lpString1, v7);
      std::unique_ptr<CSelectedInputMethodsData>::reset(&xmmword_180465C90, v3);
      v4 = CSelectedInputMethodsData::Initialize(xmmword_180465C90);
      if ( v4 < 0 )
      {
        std::unique_ptr<CSelectedInputMethodsData>::reset(&xmmword_180465C90, 0LL);
        v6 = wil::verify_hresult<long>(v4);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          176LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)v6);
        JUMPOUT(0x1800FAD8ELL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           182LL,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           v1);
  }
  return result;
}
