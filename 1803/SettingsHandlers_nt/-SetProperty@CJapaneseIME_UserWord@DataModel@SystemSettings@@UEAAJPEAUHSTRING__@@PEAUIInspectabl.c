/*
 * XREFs of ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AB4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_UserWord::SetProperty(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  char v6; // di
  const unsigned __int16 *v7; // r8
  int v8; // r14d
  const unsigned __int16 *v9; // r8
  char *StringRawBuffer; // rax
  __int64 v11; // rcx
  bool v12; // zf
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF
  HSTRING string; // [rsp+68h] [rbp+20h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  v6 = 0;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v16);
  if ( v8 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B52C8, v7) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&this[33],
        StringRawBuffer,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[33].Ptr);
      if ( this[34].Ptr )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[36].Ptr);
        v12 = *(_QWORD *)(v11 + 8) == 0LL;
        goto LABEL_8;
      }
      goto LABEL_10;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5310, v9) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 152LL))(v16, &string);
      v13 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&this[36],
        v13,
        0xFFFFFFFFFFFFFFFFuLL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[33].Ptr);
      if ( *(_QWORD *)(v14 + 8) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&this[36].Ptr);
        v12 = this[37].Ptr == 0LL;
LABEL_8:
        if ( !v12 )
          v6 = 1;
      }
LABEL_10:
      BYTE1(this[51].Ptr) = v6;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E2108);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v8;
}
