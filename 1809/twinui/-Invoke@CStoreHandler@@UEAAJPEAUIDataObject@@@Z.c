/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x180251050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800680B8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18013D3A0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18024F564 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, struct IDataObject *a2)
{
  int Error; // ebx
  size_t *v5; // r8
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned __int16 v8; // ax
  unsigned __int16 *v9; // rax
  void *v10; // rbx
  BOOL IsURLW; // eax
  enum _SIGDN v12; // edx
  enum URL_PART v13; // r8d
  bool Exists; // al
  wchar_t *v15; // r8
  unsigned __int16 *v16; // r8
  void *v17; // rbx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rcx
  unsigned __int16 v20; // ax
  unsigned __int16 *v21; // rax
  void *ppv; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v24; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v31[96]; // [rsp+D0h] [rbp-30h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Error = SHGetItemFromDataObject(a2, DOGIF_DEFAULT, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
  if ( Error < 0 )
    goto LABEL_35;
  v5 = (size_t *)*((_QWORD *)this + 6);
  if ( !v5 || !*(_WORD *)v5 )
  {
    v10 = ppv;
    pszPath = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v28 = -1LL;
    v29 = -1LL;
    Error = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)v10 + 40LL))(v10, 2147647488LL, &pszPath);
    if ( Error < 0 )
    {
LABEL_30:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
LABEL_31:
      if ( Error >= 0 )
      {
        pExecInfo.cbSize = 112;
        memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
        pExecInfo.nShow = 1;
        pExecInfo.lpFile = (LPCWSTR)v31;
        if ( ShellExecuteExW(&pExecInfo) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      goto LABEL_35;
    }
    IsURLW = PathIsURLW(pszPath);
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Error = GetUrlPartFromShellItemName((struct IShellItem *)ppv, v12, v13, &v24);
      if ( Error < 0 )
        goto LABEL_29;
      Exists = AssocElementQueryExists(v24, L"Action Protocol");
      v15 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v15 = (wchar_t *)L"ms-windows-store:Assoc?protocol=";
      Error = StringCchCopyW((char *)v31, 91LL, (char *)v15);
      if ( Error < 0 )
        goto LABEL_29;
      v16 = v24;
    }
    else
    {
      v17 = ppv;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      Error = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v17 + 136LL))(
                v17,
                &PKEY_FileExtension,
                &v24);
      if ( Error < 0 )
        goto LABEL_29;
      v18 = 91LL;
      v19 = v31;
      do
      {
        if ( v18 == -2147483555 )
          break;
        v20 = *(unsigned __int16 *)((char *)v19 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)v31);
        if ( !v20 )
          break;
        *v19++ = v20;
        --v18;
      }
      while ( v18 );
      v21 = v19 - 1;
      Error = -2147024774;
      if ( v18 )
      {
        v21 = v19;
        Error = 0;
      }
      *v21 = 0;
      if ( !v18 )
        goto LABEL_29;
      v16 = v24 + 1;
    }
    Error = StringCchCatW(v31, 91LL, (size_t *)v16);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    goto LABEL_30;
  }
  v6 = 91LL;
  v7 = v31;
  do
  {
    if ( v6 == -2147483555 )
      break;
    v8 = *(unsigned __int16 *)((char *)v7 + (char *)L"ms-windows-store:PDP?PFN=" - (char *)v31);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  Error = -2147024774;
  if ( v6 )
  {
    v9 = v7;
    Error = 0;
  }
  *v9 = 0;
  if ( v6 )
  {
    StringCchCatW(v31, 91LL, v5);
    goto LABEL_31;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Error;
}
