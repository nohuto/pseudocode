/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x18016E6E8
 * Callers:
 *     ?AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E05C (-AddInputMethod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x18016E100 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E374 (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18016E4CC (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800BAA78 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z @ 0x180105D08 (--0CSelectedInputMethodsData@@QEAA@PEAGPEBG@Z.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180106214 (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x18022A23C (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(CInputMethodsData *this)
{
  signed int v1; // ebx
  unsigned __int16 **v2; // r8
  CSelectedInputMethodsData *v3; // rax
  CSelectedInputMethodsData *v4; // rdi
  CSelectedInputMethodsData *v5; // rcx
  unsigned __int16 *v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]

  v1 = 0;
  if ( !xmmword_1803E3DD0 )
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
    v3 = (CSelectedInputMethodsData *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v4 = CSelectedInputMethodsData::CSelectedInputMethodsData(v3, (unsigned __int16 *)qword_1803E3DB8, v7);
    else
      v4 = 0LL;
    v1 = v4 == 0LL ? 0x8007000E : 0;
    if ( v4 )
    {
      v1 = CSelectedInputMethodsData::Initialize(v4);
      if ( v1 < 0 )
      {
        CSelectedInputMethodsData::`scalar deleting destructor'(v4);
      }
      else
      {
        v5 = xmmword_1803E3DD0;
        xmmword_1803E3DD0 = 0LL;
        if ( v5 )
          CSelectedInputMethodsData::`scalar deleting destructor'(v5);
        xmmword_1803E3DD0 = v4;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  return (unsigned int)v1;
}
