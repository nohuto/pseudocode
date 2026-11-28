/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180410988
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801A7A80 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180411C24 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18003B690 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F674C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800F7E50 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800FF3F8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18018CD14 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801A7E50 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801A7E50.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180296BDC (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180297804 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180410160 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180411E68 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180412228 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x180412640 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18041309C (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x180413194 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x180413B9C (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // r13
  unsigned __int16 **v6; // r15
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // esi
  int v10; // r14d
  __int64 v11; // rdi
  int v12; // eax
  __int64 v13; // rax
  enum GETPROPERTYSTOREFLAGS v14; // esi
  int v15; // eax
  int PCSettingsCommandStringFromItem; // eax
  BYTE *v17; // rcx
  BYTE *v18; // rsi
  void *v19; // rbx
  const WCHAR *v20; // r15
  BYTE *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  enum GETPROPERTYSTOREFLAGS v25; // esi
  __int64 v26; // rcx
  struct IShellItemVtbl *lpVtbl; // rax
  LPWSTR v28; // rbx
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v33; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A0h]
  __int64 v35; // [rsp+68h] [rbp-98h]
  LPWSTR v36; // [rsp+70h] [rbp-90h] BYREF
  DWORD v37[2]; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h]
  LPWSTR v42; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v43[2]; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  __int64 v45; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v46; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  struct IShellItem2 *v49; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v50; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v51; // [rsp+F0h] [rbp-10h] BYREF
  void *v52; // [rsp+F8h] [rbp-8h] BYREF
  ULONG v53; // [rsp+100h] [rbp+0h] BYREF
  __int64 v54; // [rsp+108h] [rbp+8h] BYREF
  wchar_t *String1; // [rsp+110h] [rbp+10h] BYREF
  __int64 v56; // [rsp+118h] [rbp+18h]
  __int64 v57; // [rsp+120h] [rbp+20h]
  LPCWSTR v58; // [rsp+128h] [rbp+28h] BYREF
  __int64 v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  LPCWSTR pszStr1; // [rsp+140h] [rbp+40h] BYREF
  __int64 v62; // [rsp+148h] [rbp+48h]
  __int64 v63; // [rsp+150h] [rbp+50h]
  unsigned __int16 *v64; // [rsp+158h] [rbp+58h] BYREF
  __int64 v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 **v69; // [rsp+1C8h] [rbp+C8h] BYREF

  v69 = a4;
  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v6 = a4;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v36 = 0LL;
  *(_QWORD *)v37 = 0LL;
  v38 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = 0;
  pbHash = GPS_DEFAULT;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v54, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v54,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    v42 = 0LL;
    *(GUID *)lpsz = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v43 = 0LL;
    v44 = 0LL;
    LODWORD(v31) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
    v11 = -1LL;
    *(_QWORD *)v43 = -1LL;
    v44 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v54,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v42) < 0 )
    {
LABEL_115:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v42);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              (unsigned __int16 **)&v36,
                                              (size_t *)L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v36);
          v28 = v36;
          CharLowerBuffW(v36, v37[0]);
          v36 = 0LL;
          v38 = 0LL;
          *(_QWORD *)v37 = 0LL;
          *v6 = (unsigned __int16 *)v28;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_119;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v32, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v32,
                a2,
                8u,
                (__int64)&unk_180523290,
                0xDu) < 0 )
    {
LABEL_114:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v32);
      goto LABEL_115;
    }
    String1 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    pszStr1 = 0LL;
    v62 = 0LL;
    v63 = 0LL;
    *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
    LODWORD(v31) = 25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v62 = -1LL;
    v63 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v32,
                (__int128 *)lpsz,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v31) = 8;
      *(_OWORD *)lpsz = PKEY_ItemId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v56 = -1LL;
      v57 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v32, (__int128 *)lpsz, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v36,
                                                (__int64)&String1);
LABEL_113:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_114;
        }
      }
    }
    LODWORD(v31) = 2;
    *(_OWORD *)lpsz = PKEY_ConnectedSearch_Type;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v32, (__int128 *)lpsz, &v53) >= 0 )
    {
      if ( ((v53 - 5) & 0xFFFFFFFC) == 0 && v53 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
        *(_QWORD *)v37 = -1LL;
        v38 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)v42,
                                              (const struct CPropertyStoreHelper *)&v32,
                                              (unsigned __int16 **)&v36);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_112;
      }
      switch ( v53 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          *(_QWORD *)v37 = -1LL;
          v38 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)v42,
                                                (const struct CPropertyStoreHelper *)&v32,
                                                (unsigned __int16 **)&v36);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_112;
        case 6u:
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v41 = 0LL;
          LODWORD(v31) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v41 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v32,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            do
              ++v11;
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (unsigned __int16 **)&v36,
                                                  (size_t *)L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
          *(_QWORD *)v37 = -1LL;
          v38 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)v42,
                                                (const struct CPropertyStoreHelper *)&v32,
                                                (unsigned __int16 **)&v36);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_112;
        default:
          LODWORD(v31) = 21;
          *(_OWORD *)lpsz = PKEY_ConnectedSearch_HistoryTitle;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
          v65 = -1LL;
          v66 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v32, (__int128 *)lpsz, &v64) < 0 )
          {
LABEL_112:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
            v8 = a1;
            goto LABEL_113;
          }
          pbData = 0LL;
          *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v41 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          LODWORD(v31) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v41 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v32,
                      (__int128 *)lpsz,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            LODWORD(v31) = PKEY_ItemUrl.pid;
            *(GUID *)lpsz = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
            v34 = -1LL;
            v35 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v32,
                        (__int128 *)lpsz,
                        (unsigned __int16 **)&v33) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
              *(_QWORD *)v37 = -1LL;
              v38 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v32,
                          (unsigned __int16 **)&v36) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              do
                ++v11;
              while ( v33[v11] );
              HashData((BYTE *)v33, 2 * v11, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (unsigned __int16 **)&v36,
                                                    (size_t *)L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v10 = 8;
            v46 = 0LL;
            *(_OWORD *)lpsz = PKEY_AppUserModel_ActivationContext;
            v47 = 0LL;
            v48 = 0LL;
            LODWORD(v31) = 20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
            v47 = -1LL;
            v48 = -1LL;
            v12 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v46);
            pbHash = GPS_DEFAULT;
            if ( v12 < 0 )
            {
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (unsigned __int16 **)&v36,
                      (size_t *)L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v46[v13] );
              HashData((BYTE *)v46, 2 * v13, (BYTE *)&pbHash, 4u);
              v14 = pbHash;
              LODWORD(v69) = 0;
              do
                ++v11;
              while ( *(_WORD *)&pbData[2 * v11] );
              HashData(pbData, 2 * v11, (BYTE *)&v69, 4u);
              v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (unsigned __int16 **)&v36,
                      (size_t *)L"act_%u_%u",
                      (unsigned int)v69,
                      (unsigned int)v14);
            }
            HashFromConnectedSearchSuggestion = v15;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_112;
    }
    v45 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v45) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v45) )
    {
      v33 = 0LL;
      v10 = 3;
      v34 = 0LL;
      v35 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      v34 = -1LL;
      v35 = -1LL;
      PCSettingsCommandStringFromItem = GetPCSettingsCommandStringFromItem(0LL, v45, &v33);
      pbHash = GPS_DEFAULT;
      v17 = (BYTE *)L"PC Setting";
      if ( PCSettingsCommandStringFromItem >= 0 )
        v17 = (BYTE *)v33;
      do
        ++v11;
      while ( *(_WORD *)&v17[2 * v11] );
      HashData(v17, 2 * v11, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (unsigned __int16 **)&v36,
                                            (size_t *)L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      goto LABEL_111;
    }
    v52 = 0LL;
    *(_OWORD *)lpsz = PKEY_AppUserModel_BestShortcut;
    LODWORD(v31) = 10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v32,
                (__int64)lpsz,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v52) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)lpsz = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v41 = 0LL;
      LODWORD(v31) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v41 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v32,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        lpsz[0] = 0LL;
        lpsz[1] = 0LL;
        v31 = 0LL;
        v19 = v52;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
        lpsz[1] = (LPWSTR)-1LL;
        v31 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, LPWSTR *))(*(_QWORD *)v19 + 40LL))(v19, 2147844096LL, lpsz) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( lpsz[0][v11] );
          HashData((BYTE *)lpsz[0], 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v36,
                                                (size_t *)L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
      }
      else
      {
        v10 = 2;
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        v18 = pbData;
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&v18[2 * v11] );
        HashData(v18, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (unsigned __int16 **)&v36,
                                              (size_t *)L"appid_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_110;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    *(_QWORD *)v37 = -1LL;
    v38 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v32, (unsigned __int16 **)&v36) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_110:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
LABEL_111:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_112;
    }
    v58 = 0LL;
    *(GUID *)lpsz = PKEY_ItemType.fmtid;
    v59 = 0LL;
    v60 = 0LL;
    LODWORD(v31) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
    v59 = -1LL;
    v60 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v32,
                (__int128 *)lpsz,
                (unsigned __int16 **)&v58) >= 0 )
    {
      v20 = v58;
      if ( StrCmpCW(v58, L"historyitem") && StrCmpCW(v20, L"favoriteitem") && StrCmpCW(v20, L".url") )
      {
        if ( !StrCmpCW(v20, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v42);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v42);
          v21 = (BYTE *)v42;
          CharLowerBuffW(v42, v43[0]);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( *(_WORD *)&v21[2 * v11] );
          HashData(v21, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v36,
                                                (size_t *)L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_109:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v58);
          v6 = v69;
          goto LABEL_110;
        }
      }
      else
      {
        LODWORD(v31) = PKEY_Link_TargetUrl.pid;
        *(GUID *)lpsz = PKEY_Link_TargetUrl.fmtid;
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v33) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v22 = -1LL;
          do
            ++v22;
          while ( v33[v22] );
          HashData((BYTE *)v33, 2 * v22, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v36,
                                                (size_t *)L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        if ( v10 )
          goto LABEL_109;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v51, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v51, a2, 8u, (__int64)&unk_180523398, 2u) >= 0 )
    {
      v46 = 0LL;
      *(GUID *)lpsz = PKEY_ItemType.fmtid;
      v47 = 0LL;
      v48 = 0LL;
      LODWORD(v31) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
      v47 = -1LL;
      v48 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v51,
                  (__int128 *)lpsz,
                  (unsigned __int16 **)&v46) >= 0
        && !StrCmpCW(v46, L"MusicSearch.CollectionResult") )
      {
        v33 = 0LL;
        *(_OWORD *)lpsz = PKEY_ConnectedSearch_SuggestionDetailText;
        v34 = 0LL;
        v35 = 0LL;
        LODWORD(v31) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v51,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v33) >= 0 )
        {
          v50 = 0LL;
          *(_OWORD *)lpsz = PKEY_DelegateIDList;
          LODWORD(v31) = 32;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v32,
                      (__int64)lpsz,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v50) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&pbData, v50, 96);
            v49 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v49) )
            {
              lpsz[0] = 0LL;
              lpsz[1] = 0LL;
              v31 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
              lpsz[1] = (LPWSTR)-1LL;
              v31 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, LPWSTR *))v49->lpVtbl->GetDisplayName)(
                     v49,
                     2147844096LL,
                     lpsz) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(lpsz);
                Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(lpsz);
                CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
                v23 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v23;
                while ( lpsz[0][v23] );
                HashData((BYTE *)lpsz[0], 2 * v23, (BYTE *)&pbHash, 4u);
                v24 = -1LL;
                v25 = pbHash;
                LODWORD(a5) = 0;
                do
                  ++v24;
                while ( v33[v24] );
                HashData((BYTE *)v33, 2 * v24, (BYTE *)&a5, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (unsigned __int16 **)&v36,
                                                      (size_t *)L"mus_%u_%u",
                                                      (unsigned int)a5,
                                                      (unsigned int)v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpsz);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
            v26 = v41;
            v41 = 0LL;
            if ( v26 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
            SafeRelease<IShellItemArray>((__int64 *)cchLength);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v46);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v51);
    if ( !v10 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v41 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      lpVtbl = a2->lpVtbl;
      *(_QWORD *)cchLength = -1LL;
      v41 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pbData) < 0 )
      {
        v33 = 0LL;
        *(_OWORD *)lpsz = PKEY_Search_ProviderClass;
        v34 = 0LL;
        v35 = 0LL;
        LODWORD(v31) = 25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        v34 = -1LL;
        v35 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v32,
                    (__int128 *)lpsz,
                    (unsigned __int16 **)&v33) >= 0
          && !StrCmpCW(v33, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v42);
          CharLowerBuffW(v42, v43[0]);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&v42);
          pbHash = GPS_DEFAULT;
          do
            ++v11;
          while ( v42[v11] );
          HashData((BYTE *)v42, 2 * v11, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (unsigned __int16 **)&v36,
                                                (size_t *)L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&pbData);
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pbData);
        CharLowerBuffW((LPWSTR)pbData, cchLength[0]);
        pbHash = GPS_DEFAULT;
        do
          ++v11;
        while ( *(_WORD *)&pbData[2 * v11] );
        HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (unsigned __int16 **)&v36,
                                              (size_t *)L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_109;
  }
LABEL_119:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v54);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
