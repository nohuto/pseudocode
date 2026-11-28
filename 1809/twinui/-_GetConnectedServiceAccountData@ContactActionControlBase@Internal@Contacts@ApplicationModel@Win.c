/*
 * XREFs of ?_GetConnectedServiceAccountData@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAPEAUHSTRING__@@33@Z @ 0x1801C6D2C
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801C6100 (-_CreateItemFromConnectedServiceAccount@ContactActionControlBase@Internal@Contacts@ApplicationMo.c)
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801C62B0 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801B38CC (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_GetConnectedServiceAccountData(
        __int64 *a1,
        int a2,
        __int64 *a3,
        HSTRING *a4,
        HSTRING *a5,
        _QWORD *a6)
{
  _QWORD *v6; // rax
  HSTRING v7; // rbx
  HSTRING *v8; // r13
  __int64 v13; // rax
  int v14; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  HSTRING *v19; // rcx
  HSTRING v21; // [rsp+20h] [rbp-40h] BYREF
  HSTRING v22; // [rsp+28h] [rbp-38h] BYREF
  __int64 v23; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-18h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-10h]
  __int64 v28; // [rsp+58h] [rbp-8h]
  int v29; // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v30; // [rsp+B8h] [rbp+58h] BYREF

  v6 = a6;
  v7 = 0LL;
  v8 = a5;
  *a4 = 0LL;
  string = 0LL;
  *v8 = 0LL;
  *v6 = 0LL;
  WindowsDeleteString(0LL);
  v13 = *a1;
  string = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v13 + 64))(a1, &string);
  if ( v14 >= 0 )
  {
    lpsz = 0LL;
    *(_QWORD *)cchLength = 0LL;
    v28 = 0LL;
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            StringRawBuffer,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v30 = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
              &v30,
              (const WCHAR **)&lpsz);
      if ( v14 >= 0 )
      {
        v16 = *a3;
        LOBYTE(a5) = 0;
        v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, HSTRING **))(v16 + 64))(a3, v30, &a5);
        if ( v14 >= 0 )
        {
          if ( (_BYTE)a5 )
          {
            v24 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
            v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, _QWORD))(*a3 + 48))(a3, v30, &v24);
            if ( v14 >= 0 )
            {
              v23 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
              v14 = (**v24)(v24, &GUID_d703fff4_f2eb_4ee0_9178_42dacf97375f, &v23);
              if ( v14 >= 0 )
              {
                v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 64LL))(v23, &v29);
                if ( v14 >= 0 && (a2 & v29) != 0 )
                {
                  v22 = 0LL;
                  WindowsDeleteString(0LL);
                  v17 = *a1;
                  v22 = 0LL;
                  v14 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v17 + 48))(a1, &v22);
                  if ( v14 >= 0 )
                  {
                    v18 = v23;
                    WindowsDeleteString(0LL);
                    v21 = 0LL;
                    v14 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL))(v18, &v21);
                    if ( v14 < 0 )
                    {
                      v7 = v21;
                    }
                    else
                    {
                      v19 = (HSTRING *)a6;
                      *a4 = v30;
                      *v8 = v22;
                      *v19 = v21;
                      v30 = 0LL;
                      v22 = 0LL;
                      v21 = 0LL;
                    }
                    WindowsDeleteString(v7);
                  }
                  WindowsDeleteString(v22);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            }
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v24);
          }
        }
      }
      WindowsDeleteString(v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  }
  WindowsDeleteString(string);
  return (unsigned int)v14;
}
