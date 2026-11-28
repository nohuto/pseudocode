/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180412640
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180410988 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RemoveHitHighlighting @ 0x18040FECC (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180411E68 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180413B9C (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rbx
  BYTE *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  unsigned int v12; // esi
  int v13; // eax
  int v14; // edi
  void *p_pbData; // rcx
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v17; // rcx
  BYTE *v18; // rdi
  BYTE *v19; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v22; // [rsp+30h] [rbp-29h]
  BYTE v23[8]; // [rsp+40h] [rbp-19h] BYREF
  LPWSTR lpsz; // [rsp+48h] [rbp-11h] BYREF
  DWORD cchLength[2]; // [rsp+50h] [rbp-9h]
  __int64 v26; // [rsp+58h] [rbp-1h]
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh]
  __int64 v29; // [rsp+70h] [rbp+17h]
  unsigned __int16 *v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+80h] [rbp+27h]
  __int64 v32; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v30 = 0LL;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  v31 = 0LL;
  v32 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v26 = 0LL;
  LODWORD(v22) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v8 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
    v9 = (BYTE *)lpsz;
    CharLowerBuffW(lpsz, cchLength[0]);
    pbData = 0LL;
    *(_OWORD *)pszPath = PKEY_AppUserModel_ActivationContext;
    v28 = 0LL;
    v29 = 0LL;
    LODWORD(v22) = 20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    v28 = -1LL;
    v29 = -1LL;
    v10 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            a3,
            (__int128 *)pszPath,
            (unsigned __int16 **)&pbData);
    pbHash = 0;
    if ( v10 < 0 )
    {
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, (BYTE *)&pbHash, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v30,
              (size_t *)L"appid_%u",
              pbHash);
    }
    else
    {
      v11 = -1LL;
      do
        ++v11;
      while ( *(_WORD *)&pbData[2 * v11] );
      HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
      v12 = pbHash;
      *(_DWORD *)v23 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v9[2 * v8] );
      HashData(v9, 2 * v8, v23, 4u);
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v30,
              (size_t *)L"appid_%u_%u",
              *(unsigned int *)v23,
              v12);
    }
    v14 = v13;
    p_pbData = &pbData;
    goto LABEL_28;
  }
  LODWORD(v22) = 3;
  *(_OWORD *)pszPath = PKEY_Setting_SettingID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v22 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (unsigned __int16 **)pszPath,
            (size_t *)L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v14 >= 0 )
    {
      *(_QWORD *)v23 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
      v14 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v23);
      if ( v14 >= 0 )
      {
        pbData = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
        v28 = -1LL;
        v29 = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, *(_QWORD *)v23, &pbData);
        pbHash = 0;
        v17 = (BYTE *)L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v17 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v17[2 * v8] );
        HashData(v17, 2 * v8, (BYTE *)&pbHash, 4u);
        v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &v30,
                (size_t *)L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
    }
LABEL_27:
    p_pbData = pszPath;
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
    goto LABEL_29;
  }
  LODWORD(v22) = PKEY_Link_TargetUrl.pid;
  *(GUID *)pszPath = PKEY_Link_TargetUrl.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v26 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v22 = -1LL;
    v14 = RemoveHitHighlighting(a2, pszPath);
    if ( v14 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)pszPath);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(pszPath);
      v19 = (BYTE *)pszPath[0];
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v19[2 * v8] );
      HashData(v19, 2 * v8, (BYTE *)&pbHash, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v30,
              (size_t *)L"%s%u",
              a1,
              pbHash);
    }
    goto LABEL_27;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v18 = (BYTE *)lpsz;
  CharLowerBuffW(lpsz, cchLength[0]);
  pbHash = 0;
  do
    ++v8;
  while ( *(_WORD *)&v18[2 * v8] );
  HashData(v18, 2 * v8, (BYTE *)&pbHash, 4u);
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &v30,
          (size_t *)L"act_%u",
          pbHash);
LABEL_29:
  if ( v14 >= 0 )
  {
    *a4 = v30;
    v30 = 0LL;
    v32 = 0LL;
    v31 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  return (unsigned int)v14;
}
