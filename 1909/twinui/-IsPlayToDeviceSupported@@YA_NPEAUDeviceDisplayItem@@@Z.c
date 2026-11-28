/*
 * XREFs of ?IsPlayToDeviceSupported@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803990E0
 * Callers:
 *     ?OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180399C90 (-OnDeviceElementSourceNotification@CPlayToCharmSession@@UEAAJW4_DeviceElementSourceNotificationT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     IsDisplayDeviceAllowed @ 0x180399058 (IsDisplayDeviceAllowed.c)
 */

char __fastcall IsPlayToDeviceSupported(const WCHAR *a1)
{
  char v1; // di
  const wchar_t *v2; // r15
  bool v3; // bl
  unsigned __int64 v4; // rax
  char v5; // r14
  LPVOID v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  char v11; // bl
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *SubStr; // [rsp+38h] [rbp-48h] BYREF
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+48h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-30h] BYREF
  PROPVARIANT v18; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+58h] BYREF

  v1 = 0;
  v2 = (const wchar_t *)(a1 + 8);
  v3 = 0;
  v4 = -1LL;
  v5 = 0;
  do
    ++v4;
  while ( v2[v4] );
  if ( v4 < 8 || CompareStringOrdinal(a1 + 8, 5, L"uuid:", 5, 0) == 2 )
  {
LABEL_32:
    v1 = 1;
    if ( v5 )
      return v3;
    return v1;
  }
  if ( !wcsstr(v2, L"MMDEVAPI") )
  {
    if ( wcsstr(v2, L"DISPLAY") )
    {
      v5 = 1;
      v3 = IsDisplayDeviceAllowed();
    }
    goto LABEL_32;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(
         &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
         0LL,
         0x17u,
         &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
         &ppv) < 0 )
    goto LABEL_29;
  v6 = ppv;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, 0LL, 1LL, &v22) < 0 )
    goto LABEL_28;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v22 + 24LL))(v22, &v19) < 0 )
    goto LABEL_28;
  v7 = 0;
  if ( !v19 )
    goto LABEL_28;
  while ( 1 )
  {
    v8 = v22;
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v7, &v20) >= 0 )
      break;
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    if ( ++v7 >= v19 )
      goto LABEL_28;
  }
  v9 = v20;
  SubStr = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&SubStr);
  v15 = -1LL;
  v16 = -1LL;
  if ( (*(int (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v9 + 40LL))(v9, &SubStr) < 0 || !wcsstr(v2, SubStr) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&SubStr);
    goto LABEL_14;
  }
  v10 = v20;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, 0LL, &v21) >= 0 )
  {
    v18.vt = 0;
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(
           v21,
           &PKEY_Endpoint_IsBluetooth,
           &v18) < 0
      || v18.vt != 11
      || (v11 = 1, v18.iVal != -1) )
    {
      v11 = 0;
    }
    pvar.vt = 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v21 + 40LL))(
           v21,
           &PKEY_AudioEndpoint_FormFactor,
           &pvar) >= 0
      && pvar.vt == 19
      && v11
      && pvar.lVal <= 3u )
    {
      v1 = 1;
    }
    PropVariantClear(&pvar);
    PropVariantClear(&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&SubStr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v1;
}
