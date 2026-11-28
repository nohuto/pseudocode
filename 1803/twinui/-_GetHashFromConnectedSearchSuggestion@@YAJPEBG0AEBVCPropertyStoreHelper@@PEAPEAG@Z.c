/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803C6C54
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803C4FFC (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RemoveHitHighlighting @ 0x1803C4670 (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803C6518 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1803C80CC (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const struct CPropertyStoreHelper *a3,
        unsigned __int16 **a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  BYTE *v10; // rdi
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // esi
  int v14; // eax
  int v15; // edi
  void *p_pbData; // rcx
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v18; // rcx
  __int64 v19; // rax
  BYTE *v20; // rdi
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  BYTE *v24; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v27; // [rsp+30h] [rbp-29h]
  LPWSTR lpsz; // [rsp+40h] [rbp-19h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-11h]
  __int64 v30; // [rsp+50h] [rbp-9h]
  BYTE v31[8]; // [rsp+58h] [rbp-1h] BYREF
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v33; // [rsp+68h] [rbp+Fh]
  __int64 v34; // [rsp+70h] [rbp+17h]
  unsigned __int16 *v35; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v36; // [rsp+80h] [rbp+27h]
  __int64 v37; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v35 = 0LL;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  v36 = 0LL;
  v37 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v30 = 0LL;
  LODWORD(v27) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v8 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v30 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    LODWORD(v9) = cchLength[0];
    v10 = (BYTE *)lpsz;
    if ( *(_QWORD *)cchLength == -1LL )
    {
      if ( lpsz )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( lpsz[v9] );
      }
      else
      {
        v9 = 0LL;
      }
      *(_QWORD *)cchLength = v9;
    }
    CharLowerBuffW(lpsz, v9);
    pbData = 0LL;
    *(_OWORD *)pszPath = PKEY_AppUserModel_ActivationContext;
    v33 = 0LL;
    v34 = 0LL;
    LODWORD(v27) = 20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    v33 = -1LL;
    v34 = -1LL;
    v11 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            a3,
            (__int128 *)pszPath,
            (unsigned __int16 **)&pbData);
    pbHash = 0;
    if ( v11 < 0 )
    {
      do
        ++v8;
      while ( *(_WORD *)&v10[2 * v8] );
      HashData(v10, 2 * v8, (BYTE *)&pbHash, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v35,
              L"appid_%u",
              pbHash);
    }
    else
    {
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)&pbData[2 * v12] );
      HashData(pbData, 2 * v12, (BYTE *)&pbHash, 4u);
      v13 = pbHash;
      *(_DWORD *)v31 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v10[2 * v8] );
      HashData(v10, 2 * v8, v31, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v35,
              L"appid_%u_%u",
              *(unsigned int *)v31,
              v13);
    }
    v15 = v14;
    p_pbData = &pbData;
    goto LABEL_49;
  }
  LODWORD(v27) = 3;
  *(_OWORD *)pszPath = PKEY_Setting_SettingID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v30 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v27 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v15 >= 0 )
    {
      *(_QWORD *)v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
      v15 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v31);
      if ( v15 >= 0 )
      {
        pbData = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
        v33 = -1LL;
        v34 = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, *(_QWORD *)v31, &pbData);
        pbHash = 0;
        v18 = (BYTE *)L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v18 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v18[2 * v8] );
        HashData(v18, 2 * v8, (BYTE *)&pbHash, 4u);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v35,
                L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    }
LABEL_48:
    p_pbData = pszPath;
LABEL_49:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
    goto LABEL_50;
  }
  LODWORD(v27) = PKEY_Link_TargetUrl.pid;
  *(GUID *)pszPath = PKEY_Link_TargetUrl.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v30 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v27 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v27 = -1LL;
    v15 = RemoveHitHighlighting((__int64)a2, (__int64 *)pszPath, v21, v22);
    if ( v15 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(pszPath);
      LODWORD(v23) = pszPath[1];
      v24 = (BYTE *)pszPath[0];
      if ( pszPath[1] == (PCWSTR)-1LL )
      {
        if ( pszPath[0] )
        {
          v23 = -1LL;
          do
            ++v23;
          while ( pszPath[0][v23] );
        }
        else
        {
          v23 = 0LL;
        }
        pszPath[1] = (PCWSTR)v23;
      }
      CharLowerBuffW((LPWSTR)pszPath[0], v23);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v24[2 * v8] );
      HashData(v24, 2 * v8, (BYTE *)&pbHash, 4u);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v35,
              L"%s%u",
              a1,
              pbHash);
    }
    goto LABEL_48;
  }
  LODWORD(v19) = cchLength[0];
  v20 = (BYTE *)lpsz;
  if ( *(_QWORD *)cchLength == -1LL )
  {
    if ( lpsz )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( lpsz[v19] );
    }
    else
    {
      v19 = 0LL;
    }
    *(_QWORD *)cchLength = v19;
  }
  CharLowerBuffW(lpsz, v19);
  pbHash = 0;
  do
    ++v8;
  while ( *(_WORD *)&v20[2 * v8] );
  HashData(v20, 2 * v8, (BYTE *)&pbHash, 4u);
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&v35,
          L"act_%u",
          pbHash);
LABEL_50:
  if ( v15 >= 0 )
  {
    *a4 = v35;
    v35 = 0LL;
    v37 = 0LL;
    v36 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)v15;
}
