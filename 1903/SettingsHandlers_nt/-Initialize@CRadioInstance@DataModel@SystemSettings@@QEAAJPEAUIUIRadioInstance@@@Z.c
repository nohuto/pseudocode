/*
 * XREFs of ?Initialize@CRadioInstance@DataModel@SystemSettings@@QEAAJPEAUIUIRadioInstance@@@Z @ 0x18019DAC0
 * Callers:
 *     ?BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioListDeviceType@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x18019D33C (-BuildRadioInstanceCollection@CRadioDataManagerSingleton@DataModel@SystemSettings@@QEAAJW4RadioL.c)
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x18019DD98 (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F3E64 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Initialize(HSTRING *this, struct IUIRadioInstance *a2)
{
  int v4; // ebx
  __int64 v6[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-20h]
  unsigned __int16 *v10; // [rsp+58h] [rbp-18h] BYREF
  __int64 v11; // [rsp+60h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp-8h]
  int v13; // [rsp+A8h] [rbp+38h] BYREF
  int v14; // [rsp+B0h] [rbp+40h] BYREF
  char v15; // [rsp+B8h] [rbp+48h] BYREF

  v6[1] = -2LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v11 = -1LL;
  v12 = -1LL;
  v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 40LL))(a2, &v10);
  if ( v4 >= 0 )
  {
    v4 = v10 ? Windows::Internal::String::_InitializeHelper(this + 29, (const WCHAR *)v10) : -2147467261;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, int *, int *, char *))(*(_QWORD *)a2 + 48LL))(
             a2,
             &v13,
             &v14,
             &v15);
      if ( v4 >= 0 )
      {
        *((_BYTE *)this + 312) = v13 != 0;
        *((_BYTE *)this + 313) = v14 != 0;
        if ( this[26] != (HSTRING)a2 )
        {
          (*(void (__fastcall **)(struct IUIRadioInstance *))(*(_QWORD *)a2 + 8LL))(a2);
          v6[0] = (__int64)this[26];
          this[26] = (HSTRING)a2;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
        }
        v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, char *))(*(_QWORD *)a2 + 72LL))(
               a2,
               (char *)this + 216);
        if ( v4 >= 0 )
        {
          v7 = 0LL;
          v8 = 0LL;
          v9 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
          v8 = -1LL;
          v9 = -1LL;
          v4 = (*(__int64 (__fastcall **)(struct IUIRadioInstance *, unsigned __int16 **))(*(_QWORD *)a2 + 24LL))(
                 a2,
                 &v7);
          if ( v4 >= 0 )
          {
            if ( v7 )
              v4 = Windows::Internal::String::_InitializeHelper(this + 28, (const WCHAR *)v7);
            else
              v4 = -2147467261;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)v4;
}
