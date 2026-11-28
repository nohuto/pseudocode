/*
 * XREFs of ?ChangedSetting@CSyncSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1802F6400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z @ 0x1802F6BDC (-UpdateDeviceConsent@CSyncSettingsProvider@@AEAAJW4DeviceAccessConsentValue@@@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::ChangedSetting(CSyncSettingsProvider *this, struct ISetting *a2)
{
  __int64 v3; // rcx
  signed int updated; // ebx
  signed int v6; // eax
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  int v11; // [rsp+68h] [rbp+28h] BYREF
  __int64 v12; // [rsp+70h] [rbp+30h] BYREF

  v3 = 0LL;
  v12 = 0LL;
  updated = a2 == 0LL ? 0x80070057 : 0;
  if ( a2 )
  {
    v6 = (**(__int64 (__fastcall ***)(struct ISetting *, GUID *, __int64 *))a2)(
           a2,
           &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
           &v12);
    v3 = v12;
    updated = v6;
  }
  v11 = 0;
  if ( updated >= 0 )
    updated = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 96LL))(v3, &v11);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( updated >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    updated = (*(__int64 (__fastcall **)(struct ISetting *, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v8);
    if ( updated >= 0 )
      updated = CSyncSettingsProvider::UpdateDeviceConsent(this, 2 - (unsigned int)(v11 != 0));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)updated;
}
