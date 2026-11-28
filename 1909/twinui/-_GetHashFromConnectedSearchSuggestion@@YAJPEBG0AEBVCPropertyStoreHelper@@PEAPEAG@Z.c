/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180432990
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180430B68 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RemoveHitHighlighting @ 0x1804300DC (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180432158 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180433F10 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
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
  __int64 v21; // rax
  BYTE *v22; // rdi
  PCWSTR pszPath[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v25; // [rsp+30h] [rbp-29h]
  LPWSTR lpsz; // [rsp+40h] [rbp-19h] BYREF
  DWORD cchLength[2]; // [rsp+48h] [rbp-11h]
  __int64 v28; // [rsp+50h] [rbp-9h]
  BYTE v29[8]; // [rsp+58h] [rbp-1h] BYREF
  BYTE *pbData; // [rsp+60h] [rbp+7h] BYREF
  __int64 v31; // [rsp+68h] [rbp+Fh]
  __int64 v32; // [rsp+70h] [rbp+17h]
  unsigned __int16 *v33; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v34; // [rsp+80h] [rbp+27h]
  __int64 v35; // [rsp+88h] [rbp+2Fh]
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *a4 = 0LL;
  v33 = 0LL;
  *(GUID *)pszPath = PKEY_AppUserModel_ID.fmtid;
  v34 = 0LL;
  v35 = 0LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v28 = 0LL;
  LODWORD(v25) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  v8 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  v28 = -1LL;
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
    v31 = 0LL;
    v32 = 0LL;
    LODWORD(v25) = 20;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    v31 = -1LL;
    v32 = -1LL;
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
              (__int64)&v33,
              (__int64)L"appid_%u",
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
      *(_DWORD *)v29 = 0;
      do
        ++v8;
      while ( *(_WORD *)&v10[2 * v8] );
      HashData(v10, 2 * v8, v29, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v33,
              (__int64)L"appid_%u_%u",
              *(unsigned int *)v29,
              v13);
    }
    v15 = v14;
    p_pbData = &pbData;
    goto LABEL_49;
  }
  LODWORD(v25) = 3;
  *(_OWORD *)pszPath = PKEY_Setting_SettingID;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v28 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) >= 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v25 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)pszPath,
            (__int64)L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            lpsz);
    if ( v15 >= 0 )
    {
      *(_QWORD *)v29 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
      v15 = SHCreateItemFromParsingName(pszPath[0], 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)v29);
      if ( v15 >= 0 )
      {
        pbData = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
        v31 = -1LL;
        v32 = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, *(_QWORD *)v29, &pbData);
        pbHash = 0;
        v18 = (BYTE *)L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v18 = pbData;
        do
          ++v8;
        while ( *(_WORD *)&v18[2 * v8] );
        HashData(v18, 2 * v8, (BYTE *)&pbHash, 4u);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)&v33,
                (__int64)L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v29);
    }
LABEL_48:
    p_pbData = pszPath;
LABEL_49:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
    goto LABEL_50;
  }
  LODWORD(v25) = PKEY_Link_TargetUrl.pid;
  *(GUID *)pszPath = PKEY_Link_TargetUrl.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  *(_QWORD *)cchLength = -1LL;
  v28 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              a3,
              (__int128 *)pszPath,
              (unsigned __int16 **)&lpsz) < 0 )
  {
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (PCWSTR)-1LL;
    v25 = -1LL;
    v15 = RemoveHitHighlighting((__int64)a2, (__int64 *)pszPath);
    if ( v15 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((__int64)pszPath);
      LODWORD(v21) = pszPath[1];
      v22 = (BYTE *)pszPath[0];
      if ( pszPath[1] == (PCWSTR)-1LL )
      {
        if ( pszPath[0] )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( pszPath[0][v21] );
        }
        else
        {
          v21 = 0LL;
        }
        pszPath[1] = (PCWSTR)v21;
      }
      CharLowerBuffW((LPWSTR)pszPath[0], v21);
      pbHash = 0;
      do
        ++v8;
      while ( *(_WORD *)&v22[2 * v8] );
      HashData(v22, 2 * v8, (BYTE *)&pbHash, 4u);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v33,
              (__int64)L"%s%u",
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
          (__int64)&v33,
          (__int64)L"act_%u",
          pbHash);
LABEL_50:
  if ( v15 >= 0 )
  {
    *a4 = v33;
    v33 = 0LL;
    v35 = 0LL;
    v34 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  return (unsigned int)v15;
}
