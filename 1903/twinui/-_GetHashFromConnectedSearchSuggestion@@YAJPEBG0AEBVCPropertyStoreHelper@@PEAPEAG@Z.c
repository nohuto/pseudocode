/*
 * XREFs of ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x18042D680
 * Callers:
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     RemoveHitHighlighting @ 0x18042ADCC (RemoveHitHighlighting.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x18042CE48 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x18042EC00 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall _GetHashFromConnectedSearchSuggestion(
        const wchar_t *pszHashPrefix,
        const wchar_t *pszDisplayName,
        const CPropertyStoreHelper *propStore,
        wchar_t **ppszId)
{
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  wchar_t *pszStringData; // rdi
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // esi
  HRESULT v14; // eax
  int v15; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *p_spszSettingCommand; // rcx
  int PCSettingsCommandStringFromItem; // eax
  wchar_t *v18; // rcx
  unsigned __int64 v19; // rax
  wchar_t *v20; // rdi
  unsigned __int64 v21; // rax
  wchar_t *v22; // rdi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+20h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPrimaryKey; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+58h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSettingCommand; // [rsp+60h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszId; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int pbHash; // [rsp+D8h] [rbp+7Fh] BYREF

  *ppszId = 0LL;
  memset(&spszId, 0, sizeof(spszId));
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_AppUserModel_ID.fmtid;
  memset(&spszPrimaryKey, 0, sizeof(spszPrimaryKey));
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_AppUserModel_ID.pid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  v8 = -1LL;
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) >= 0 )
  {
    LODWORD(v9) = spszPrimaryKey._cchStringData;
    pszStringData = spszPrimaryKey._pszStringData;
    if ( spszPrimaryKey._cchStringData == -1LL )
    {
      if ( spszPrimaryKey._pszStringData )
      {
        v9 = -1LL;
        do
          ++v9;
        while ( spszPrimaryKey._pszStringData[v9] );
      }
      else
      {
        v9 = 0LL;
      }
      spszPrimaryKey._cchStringData = v9;
    }
    CharLowerBuffW(spszPrimaryKey._pszStringData, v9);
    memset(&spszSettingCommand, 0, sizeof(spszSettingCommand));
    *(_GUID *)&spszDisplayName._pszStringData = PKEY_AppUserModel_ActivationContext.fmtid;
    LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_AppUserModel_ActivationContext.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
    spszSettingCommand._cchStringData = -1LL;
    spszSettingCommand._cchStringDataCapacity = -1LL;
    v11 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
            &propStore->CPropertyStoreHelperBase<IPropertyStore>,
            (_tagpropertykey *)&spszDisplayName,
            &spszSettingCommand._pszStringData);
    pbHash = 0;
    if ( v11 < 0 )
    {
      do
        ++v8;
      while ( pszStringData[v8] );
      HashData((BYTE *)pszStringData, 2 * v8, (BYTE *)&pbHash, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              (wchar_t *)L"appid_%u",
              pbHash);
    }
    else
    {
      v12 = -1LL;
      do
        ++v12;
      while ( spszSettingCommand._pszStringData[v12] );
      HashData((BYTE *)spszSettingCommand._pszStringData, 2 * v12, (BYTE *)&pbHash, 4u);
      v13 = pbHash;
      LODWORD(spsi2.ptr_) = 0;
      do
        ++v8;
      while ( pszStringData[v8] );
      HashData((BYTE *)pszStringData, 2 * v8, (BYTE *)&spsi2, 4u);
      v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              (wchar_t *)L"appid_%u_%u",
              LODWORD(spsi2.ptr_),
              v13);
    }
    v15 = v14;
    p_spszSettingCommand = &spszSettingCommand;
    goto LABEL_49;
  }
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_Setting_SettingID.pid;
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_Setting_SettingID.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) >= 0 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &spszDisplayName,
            (wchar_t *)L"shell:::{5ED4F38C-D3FF-4D61-B506-6820320AEBFE}\\%s",
            spszPrimaryKey._pszStringData);
    if ( v15 >= 0 )
    {
      spsi2.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
      v15 = SHCreateItemFromParsingName(
              spszDisplayName._pszStringData,
              0LL,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              (void **)&spsi2.ptr_);
      if ( v15 >= 0 )
      {
        memset(&spszSettingCommand, 0, sizeof(spszSettingCommand));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
        spszSettingCommand._cchStringData = -1LL;
        spszSettingCommand._cchStringDataCapacity = -1LL;
        PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(
                                            Command,
                                            spsi2.ptr_,
                                            &spszSettingCommand._pszStringData);
        pbHash = 0;
        v18 = L"PC Setting";
        if ( PCSettingsCommandStringFromItem >= 0 )
          v18 = spszSettingCommand._pszStringData;
        do
          ++v8;
        while ( v18[v8] );
        HashData((BYTE *)v18, 2 * v8, (BYTE *)&pbHash, 4u);
        v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &spszId,
                (wchar_t *)L"set_%u",
                pbHash);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSettingCommand);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi2);
    }
LABEL_48:
    p_spszSettingCommand = &spszDisplayName;
LABEL_49:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(p_spszSettingCommand);
    goto LABEL_50;
  }
  LODWORD(spszDisplayName._cchStringDataCapacity) = PKEY_Link_TargetUrl.pid;
  *(_GUID *)&spszDisplayName._pszStringData = PKEY_Link_TargetUrl.fmtid;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  spszPrimaryKey._cchStringData = -1LL;
  spszPrimaryKey._cchStringDataCapacity = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              &propStore->CPropertyStoreHelperBase<IPropertyStore>,
              (_tagpropertykey *)&spszDisplayName,
              &spszPrimaryKey._pszStringData) < 0 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
    spszDisplayName._cchStringData = -1LL;
    spszDisplayName._cchStringDataCapacity = -1LL;
    v15 = RemoveHitHighlighting(pszDisplayName, &spszDisplayName._pszStringData);
    if ( v15 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&spszDisplayName);
      LODWORD(v21) = spszDisplayName._cchStringData;
      v22 = spszDisplayName._pszStringData;
      if ( spszDisplayName._cchStringData == -1LL )
      {
        if ( spszDisplayName._pszStringData )
        {
          v21 = -1LL;
          do
            ++v21;
          while ( spszDisplayName._pszStringData[v21] );
        }
        else
        {
          v21 = 0LL;
        }
        spszDisplayName._cchStringData = v21;
      }
      CharLowerBuffW(spszDisplayName._pszStringData, v21);
      pbHash = 0;
      do
        ++v8;
      while ( v22[v8] );
      HashData((BYTE *)v22, 2 * v8, (BYTE *)&pbHash, 4u);
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &spszId,
              (wchar_t *)L"%s%u",
              pszHashPrefix,
              pbHash);
    }
    goto LABEL_48;
  }
  LODWORD(v19) = spszPrimaryKey._cchStringData;
  v20 = spszPrimaryKey._pszStringData;
  if ( spszPrimaryKey._cchStringData == -1LL )
  {
    if ( spszPrimaryKey._pszStringData )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( spszPrimaryKey._pszStringData[v19] );
    }
    else
    {
      v19 = 0LL;
    }
    spszPrimaryKey._cchStringData = v19;
  }
  CharLowerBuffW(spszPrimaryKey._pszStringData, v19);
  pbHash = 0;
  do
    ++v8;
  while ( v20[v8] );
  HashData((BYTE *)v20, 2 * v8, (BYTE *)&pbHash, 4u);
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          &spszId,
          (wchar_t *)L"act_%u",
          pbHash);
LABEL_50:
  if ( v15 >= 0 )
  {
    *ppszId = spszId._pszStringData;
    memset(&spszId, 0, sizeof(spszId));
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPrimaryKey);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszId);
  return (unsigned int)v15;
}
