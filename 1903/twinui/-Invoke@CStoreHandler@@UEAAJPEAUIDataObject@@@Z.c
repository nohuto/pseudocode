/*
 * XREFs of ?Invoke@CStoreHandler@@UEAAJPEAUIDataObject@@@Z @ 0x18026D5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18015B8B0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18026B8C4 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CStoreHandler::Invoke(CStoreHandler *this, IDataObject *pdo)
{
  signed int Error; // ebx
  wchar_t *pszStringData; // r8
  __int64 v6; // rdx
  wchar_t *v7; // rcx
  wchar_t v8; // ax
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  BOOL IsURLW; // eax
  _SIGDN v12; // edx
  URL_PART v13; // r8d
  bool Exists; // al
  const wchar_t *v15; // r8
  wchar_t *cchStringData; // r8
  wchar_t *v17; // rbx
  __int64 v18; // rdx
  wchar_t *v19; // rcx
  wchar_t v20; // ax
  wchar_t *v21; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszExtension; // [rsp+28h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h]
  _SHELLEXECUTEINFOW sei; // [rsp+60h] [rbp-A8h] BYREF
  wchar_t szSearchQuery[100]; // [rsp+D0h] [rbp-38h] BYREF

  spszExtension._pszStringData = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszExtension);
  Error = SHGetItemFromDataObject(
            pdo,
            DOGIF_DEFAULT,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            (void **)&spszExtension._pszStringData);
  if ( Error < 0 )
    goto LABEL_35;
  pszStringData = this->_spszHintAppPackageFamilyName._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    v10 = spszExtension._pszStringData;
    spszDisplayName._cchStringData = 0LL;
    spszDisplayName._cchStringDataCapacity = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
    spszDisplayName._cchStringDataCapacity = -1LL;
    v25 = -1LL;
    Error = (*(__int64 (__fastcall **)(wchar_t *, __int64, unsigned __int64 *))(*(_QWORD *)v10 + 40LL))(
              v10,
              2147647488LL,
              &spszDisplayName._cchStringData);
    if ( Error < 0 )
    {
LABEL_30:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszDisplayName._cchStringData);
LABEL_31:
      if ( Error >= 0 )
      {
        LODWORD(sei.hwnd) = 112;
        memset_0((char *)&sei.hwnd + 4, 0, 0x6CuLL);
        LODWORD(sei.hInstApp) = 1;
        sei.lpParameters = &szSearchQuery[4];
        if ( ShellExecuteExW((SHELLEXECUTEINFOW *)&sei.hwnd) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
      }
      goto LABEL_35;
    }
    IsURLW = PathIsURLW((LPCWSTR)spszDisplayName._cchStringData);
    spszExtension._cchStringData = 0LL;
    spszExtension._cchStringDataCapacity = 0LL;
    spszDisplayName._pszStringData = 0LL;
    if ( IsURLW )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszExtension._cchStringData);
      spszExtension._cchStringDataCapacity = -1LL;
      spszDisplayName._pszStringData = (wchar_t *)-1LL;
      Error = GetUrlPartFromShellItemName(
                (IShellItem *)spszExtension._pszStringData,
                v12,
                v13,
                (wchar_t **)&spszExtension._cchStringData);
      if ( Error < 0 )
        goto LABEL_29;
      Exists = AssocElementQueryExists((const wchar_t *)spszExtension._cchStringData, L"Action Protocol");
      v15 = L"ms-windows-store:Assoc?action=";
      if ( !Exists )
        v15 = L"ms-windows-store:Assoc?protocol=";
      Error = StringCchCopyW(&szSearchQuery[4], 0x5BuLL, v15);
      if ( Error < 0 )
        goto LABEL_29;
      cchStringData = (wchar_t *)spszExtension._cchStringData;
    }
    else
    {
      v17 = spszExtension._pszStringData;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszExtension._cchStringData);
      spszExtension._cchStringDataCapacity = -1LL;
      spszDisplayName._pszStringData = (wchar_t *)-1LL;
      Error = (*(__int64 (__fastcall **)(wchar_t *, _tagpropertykey *, unsigned __int64 *))(*(_QWORD *)v17 + 136LL))(
                v17,
                &PKEY_FileExtension,
                &spszExtension._cchStringData);
      if ( Error < 0 )
        goto LABEL_29;
      v18 = 91LL;
      v19 = &szSearchQuery[4];
      do
      {
        if ( v18 == -2147483555 )
          break;
        v20 = *(wchar_t *)((char *)v19 + (char *)L"ms-windows-store:Assoc?fileext=" - (char *)&szSearchQuery[4]);
        if ( !v20 )
          break;
        *v19++ = v20;
        --v18;
      }
      while ( v18 );
      v21 = v19 - 1;
      if ( v18 )
        v21 = v19;
      *v21 = 0;
      Error = v18 == 0 ? 0x8007007A : 0;
      if ( !v18 )
        goto LABEL_29;
      cchStringData = (wchar_t *)(spszExtension._cchStringData + 2);
    }
    Error = StringCchCatW(&szSearchQuery[4], 0x5BuLL, cchStringData);
LABEL_29:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszExtension._cchStringData);
    goto LABEL_30;
  }
  v6 = 91LL;
  v7 = &szSearchQuery[4];
  do
  {
    if ( v6 == -2147483555 )
      break;
    v8 = *(wchar_t *)((char *)v7 + (char *)L"ms-windows-store:PDP?PFN=" - (char *)&szSearchQuery[4]);
    if ( !v8 )
      break;
    *v7++ = v8;
    --v6;
  }
  while ( v6 );
  v9 = v7 - 1;
  if ( v6 )
    v9 = v7;
  *v9 = 0;
  Error = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    StringCchCatW(&szSearchQuery[4], 0x5BuLL, pszStringData);
    goto LABEL_31;
  }
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszExtension);
  return (unsigned int)Error;
}
