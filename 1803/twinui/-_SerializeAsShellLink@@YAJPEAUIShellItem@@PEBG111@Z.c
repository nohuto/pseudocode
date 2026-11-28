/*
 * XREFs of ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x1803C7284
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803C62D8 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     RemoveHitHighlighting @ 0x1803C4670 (RemoveHitHighlighting.c)
 *     ?_GetFilePath@@YAJPEBGPEAPEAG@Z @ 0x1803C66F0 (-_GetFilePath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall _SerializeAsShellLink(
        struct IShellItem *a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int FilePath; // edi
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  struct IPropertyStore *v15; // [rsp+38h] [rbp-48h] BYREF
  IStream *ppstm; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR pszFile; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h]
  __int16 v21; // [rsp+68h] [rbp-18h] BYREF
  const unsigned __int16 *v22; // [rsp+70h] [rbp-10h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  FilePath = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_95e2a960_a4e4_4a71_bb4b_b07775b69cdd, &ppv);
  if ( FilePath >= 0 )
  {
    if ( a1 )
      FilePath = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 24LL))(ppv, a1);
    if ( FilePath >= 0 )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                   ppv,
                   &GUID_0000010b_0000_0000_c000_000000000046,
                   &v17);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v19 = -1LL;
        v20 = -1LL;
        FilePath = _GetFilePath(a2, (unsigned __int16 **)&pszFile);
        if ( FilePath >= 0 )
        {
          FilePath = (*(__int64 (__fastcall **)(__int64, LPCWSTR, __int64))(*(_QWORD *)v17 + 48LL))(v17, pszFile, 1LL);
          if ( FilePath >= 0 )
          {
            ppstm = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
            FilePath = SHCreateStreamOnFileEx(pszFile, 2u, 0, 0, 0LL, &ppstm);
            if ( FilePath >= 0 )
            {
              v15 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
              FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                           ppv,
                           &GUID_b824b49d_22ac_4161_ac8a_9916e8fa3f7f,
                           &v15);
              if ( FilePath >= 0 )
                FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *, IStream *, __int64))v15->lpVtbl->GetCount)(
                             v15,
                             ppstm,
                             2LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppstm);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      if ( FilePath >= 0 )
      {
        pszFile = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
        v19 = -1LL;
        v20 = -1LL;
        FilePath = RemoveHitHighlighting((__int64)a3, (__int64 *)&pszFile, v10, v11);
        if ( FilePath >= 0 )
        {
          v15 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          FilePath = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IPropertyStore **))ppv)(
                       ppv,
                       &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &v15);
          if ( FilePath >= 0 )
          {
            CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v17, v15);
            v12 = v17;
            v22 = (const unsigned __int16 *)pszFile;
            v21 = 31;
            FilePath = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v17 + 48LL))(
                         v17,
                         &PKEY_Title,
                         &v21);
            if ( FilePath >= 0 )
            {
              if ( a4 )
              {
                v21 = 31;
                v22 = a4;
                FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                             v12,
                             &PKEY_AppUserModel_ActivationContext,
                             &v21);
              }
              if ( FilePath >= 0 )
              {
                if ( a5 )
                {
                  v22 = a5;
                  v21 = 31;
                  FilePath = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v12 + 48LL))(
                               v12,
                               &PKEY_ConnectedSearch_LocalWeights,
                               &v21);
                }
                if ( FilePath >= 0 )
                  FilePath = ((__int64 (__fastcall *)(struct IPropertyStore *))v15->lpVtbl->Commit)(v15);
              }
            }
            CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v17);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)FilePath;
}
