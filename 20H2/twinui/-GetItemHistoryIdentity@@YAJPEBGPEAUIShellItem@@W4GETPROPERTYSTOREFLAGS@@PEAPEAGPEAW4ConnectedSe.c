/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803F7348
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801A8BB4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803F86D4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180009C38 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000A090 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045C68 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180084CA8 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A1B90 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011AFB0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180122A30 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180281F08 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x180282C08 (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F6B00 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803F890C (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803F8D28 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803F9140 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803F9BF8 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x1803F9CF0 (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1803FA6B4 (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
 */

__int64 __fastcall GetItemHistoryIdentity(
        const unsigned __int16 *a1,
        struct IShellItem *a2,
        enum GETPROPERTYSTOREFLAGS a3,
        unsigned __int16 **a4,
        enum ConnectedSearchHistoryType *a5)
{
  enum ConnectedSearchHistoryType *v5; // r12
  const unsigned __int16 *v8; // rbx
  int HashFromConnectedSearchSuggestion; // edi
  int v10; // esi
  __int64 v11; // rax
  bool v12; // sf
  __int64 v13; // rax
  __int64 v14; // rax
  enum GETPROPERTYSTOREFLAGS v15; // edi
  int v16; // eax
  __int64 v17; // rax
  BYTE *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  BYTE *v21; // rdi
  __int64 v22; // rax
  void *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  void *p_pbData; // rcx
  const WCHAR *v27; // r14
  __int64 v28; // rax
  BYTE *v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  enum GETPROPERTYSTOREFLAGS v35; // edi
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int16 *v42; // rbx
  DWORD v44[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __int64 v49; // [rsp+68h] [rbp-98h]
  LPWSTR v50; // [rsp+70h] [rbp-90h] BYREF
  DWORD v51[2]; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v55; // [rsp+98h] [rbp-68h]
  LPWSTR lpsz; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v57[2]; // [rsp+B0h] [rbp-50h]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  __int64 v59; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v60; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-30h]
  __int64 v62; // [rsp+D8h] [rbp-28h]
  struct IShellItem2 *v63; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v64; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-10h] BYREF
  void *v66; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v67; // [rsp+100h] [rbp+0h] BYREF
  wchar_t *String1; // [rsp+108h] [rbp+8h] BYREF
  __int64 v69; // [rsp+110h] [rbp+10h]
  __int64 v70; // [rsp+118h] [rbp+18h]
  LPCWSTR v71; // [rsp+120h] [rbp+20h] BYREF
  __int64 v72; // [rsp+128h] [rbp+28h]
  __int64 v73; // [rsp+130h] [rbp+30h]
  LPCWSTR pszStr1; // [rsp+138h] [rbp+38h] BYREF
  __int64 v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+148h] [rbp+48h]
  unsigned __int16 *v77; // [rsp+150h] [rbp+50h] BYREF
  __int64 v78; // [rsp+158h] [rbp+58h]
  __int64 v79; // [rsp+160h] [rbp+60h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG v82; // [rsp+1C8h] [rbp+C8h] BYREF

  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v50 = 0LL;
  *(_QWORD *)v51 = 0LL;
  v52 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  pbHash = GPS_DEFAULT;
  v10 = 0;
  v67 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v67,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    lpsz = 0LL;
    *(GUID *)v44 = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v57 = 0LL;
    v58 = 0LL;
    LODWORD(v45) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)v57 = -1LL;
    v58 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v67,
                (__int128 *)v44,
                (unsigned __int16 **)&lpsz) < 0 )
    {
LABEL_157:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v50,
                                              L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          v41 = *(_QWORD *)v51;
          v42 = (unsigned __int16 *)v50;
          if ( *(_QWORD *)v51 == -1LL )
          {
            if ( v50 )
            {
              do
                ++v41;
              while ( v50[v41] );
            }
            else
            {
              LODWORD(v41) = 0;
            }
          }
          CharLowerBuffW(v50, v41);
          v50 = 0LL;
          v52 = 0LL;
          *(_QWORD *)v51 = 0LL;
          *a4 = v42;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_166;
    }
    v46 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v46,
                a2,
                8u,
                (__int64)&unk_18050CE00,
                0xDu) < 0 )
    {
LABEL_156:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v46);
      goto LABEL_157;
    }
    String1 = 0LL;
    *(_OWORD *)v44 = PKEY_Search_ProviderClass;
    v69 = 0LL;
    v70 = 0LL;
    pszStr1 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    LODWORD(v45) = 25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v75 = -1LL;
    v76 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v46,
                (__int128 *)v44,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v45) = 8;
      *(_OWORD *)v44 = PKEY_ItemId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v69 = -1LL;
      v70 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v46,
                  (__int128 *)v44,
                  &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                (__int64)&v50,
                                                (__int64 *)&String1);
LABEL_155:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_156;
        }
      }
    }
    v77 = 0LL;
    *(_OWORD *)v44 = PKEY_ConnectedSearch_Type;
    v78 = 0LL;
    v79 = 0LL;
    LODWORD(v45) = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v46, (__int128 *)v44, &v82) >= 0 )
    {
      if ( ((v82 - 5) & 0xFFFFFFFC) == 0 && v82 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
        *(_QWORD *)v51 = -1LL;
        v52 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)lpsz,
                                              (const struct CPropertyStoreHelper *)&v46,
                                              (unsigned __int16 **)&v50);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_154;
      }
      switch ( v82 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
          *(_QWORD *)v51 = -1LL;
          v52 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)lpsz,
                                                (const struct CPropertyStoreHelper *)&v46,
                                                (unsigned __int16 **)&v50);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_154;
        case 6u:
          pbData = 0LL;
          *(GUID *)v44 = PKEY_Link_TargetUrl.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v55 = 0LL;
          LODWORD(v45) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v55 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64)&v46,
                      (__int128 *)v44,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            v11 = -1LL;
            do
              ++v11;
            while ( *(_WORD *)&pbData[2 * v11] );
            HashData(pbData, 2 * v11, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v50,
                                                  (__int64)L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
          *(_QWORD *)v51 = -1LL;
          v52 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)lpsz,
                                                (const struct CPropertyStoreHelper *)&v46,
                                                (unsigned __int16 **)&v50);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_154;
        default:
          LODWORD(v45) = 21;
          *(_OWORD *)v44 = PKEY_ConnectedSearch_HistoryTitle;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
          v78 = -1LL;
          v79 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64)&v46,
                      (__int128 *)v44,
                      &v77) < 0 )
          {
LABEL_154:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v77);
            v8 = a1;
            goto LABEL_155;
          }
          pbData = 0LL;
          *(GUID *)v44 = PKEY_AppUserModel_ID.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v55 = 0LL;
          v47 = 0LL;
          v48 = 0LL;
          v49 = 0LL;
          LODWORD(v45) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v55 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (__int64)&v46,
                      (__int128 *)v44,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            LODWORD(v45) = PKEY_ItemUrl.pid;
            *(GUID *)v44 = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
            v48 = -1LL;
            v49 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (__int64)&v46,
                        (__int128 *)v44,
                        (unsigned __int16 **)&v47) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
              *(_QWORD *)v51 = -1LL;
              v52 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v46,
                          (unsigned __int16 **)&v50) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              v17 = -1LL;
              do
                ++v17;
              while ( v47[v17] );
              HashData((BYTE *)v47, 2 * v17, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v50,
                                                    (__int64)L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v10 = 8;
            v60 = 0LL;
            *(_OWORD *)v44 = PKEY_AppUserModel_ActivationContext;
            v61 = 0LL;
            v62 = 0LL;
            LODWORD(v45) = 20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v60);
            v61 = -1LL;
            v62 = -1LL;
            v12 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (__int64)&v46,
                         (__int128 *)v44,
                         (unsigned __int16 **)&v60) < 0;
            pbHash = GPS_DEFAULT;
            v13 = -1LL;
            if ( v12 )
            {
              do
                ++v13;
              while ( *(_WORD *)&pbData[2 * v13] );
              HashData(pbData, 2 * v13, (BYTE *)&pbHash, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v50,
                      (__int64)L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              do
                ++v13;
              while ( v60[v13] );
              HashData((BYTE *)v60, 2 * v13, (BYTE *)&pbHash, 4u);
              v14 = -1LL;
              v15 = pbHash;
              LODWORD(a5) = 0;
              do
                ++v14;
              while ( *(_WORD *)&pbData[2 * v14] );
              HashData(pbData, 2 * v14, (BYTE *)&a5, 4u);
              v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v50,
                      (__int64)L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)v15);
            }
            HashFromConnectedSearchSuggestion = v16;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v60);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_154;
    }
    v59 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v59);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v59) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v59) )
    {
      v47 = 0LL;
      v10 = 3;
      v48 = 0LL;
      v49 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      v48 = -1LL;
      v49 = -1LL;
      v12 = (int)GetPCSettingsCommandStringFromItem(0LL, v59, &v47) < 0;
      pbHash = GPS_DEFAULT;
      v18 = (BYTE *)L"PC Setting";
      v19 = -1LL;
      if ( !v12 )
        v18 = (BYTE *)v47;
      do
        ++v19;
      while ( *(_WORD *)&v18[2 * v19] );
      HashData(v18, 2 * v19, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v50,
                                            (__int64)L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      goto LABEL_153;
    }
    v66 = 0LL;
    *(_OWORD *)v44 = PKEY_AppUserModel_BestShortcut;
    LODWORD(v45) = 10;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v66);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v46,
                (__int64)v44,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v66) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)v44 = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v55 = 0LL;
      LODWORD(v45) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v55 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v46,
                  (__int128 *)v44,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        v23 = v66;
        memset(v44, 0, sizeof(v44));
        v45 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
        *(_QWORD *)&v44[2] = -1LL;
        v45 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, DWORD *))(*(_QWORD *)v23 + 40LL))(v23, 2147844096LL, v44) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v44);
          LODWORD(v24) = v44[2];
          if ( *(_QWORD *)&v44[2] == -1LL )
          {
            if ( *(_QWORD *)v44 )
            {
              v24 = -1LL;
              do
                ++v24;
              while ( *(_WORD *)(*(_QWORD *)v44 + 2 * v24) );
            }
            else
            {
              v24 = 0LL;
            }
            *(_QWORD *)&v44[2] = v24;
          }
          CharLowerBuffW(*(LPWSTR *)v44, v24);
          v25 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v25;
          while ( *(_WORD *)(*(_QWORD *)v44 + 2 * v25) );
          HashData(*(BYTE **)v44, 2 * v25, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v50,
                                                (__int64)L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
      }
      else
      {
        LODWORD(v20) = cchLength[0];
        v10 = 2;
        v21 = pbData;
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( pbData )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( *(_WORD *)&pbData[2 * v20] );
          }
          else
          {
            v20 = 0LL;
          }
          *(_QWORD *)cchLength = v20;
        }
        CharLowerBuffW((LPWSTR)pbData, v20);
        v22 = -1LL;
        pbHash = GPS_DEFAULT;
        do
          ++v22;
        while ( *(_WORD *)&v21[2 * v22] );
        HashData(v21, 2 * v22, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v50,
                                              (__int64)L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_151;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
    *(_QWORD *)v51 = -1LL;
    v52 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v46, (unsigned __int16 **)&v50) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_152:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v66);
LABEL_153:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v59);
      goto LABEL_154;
    }
    v71 = 0LL;
    *(GUID *)v44 = PKEY_ItemType.fmtid;
    v72 = 0LL;
    v73 = 0LL;
    LODWORD(v45) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v71);
    v72 = -1LL;
    v73 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                (__int64)&v46,
                (__int128 *)v44,
                (unsigned __int16 **)&v71) >= 0 )
    {
      v27 = v71;
      if ( StrCmpCW(v71, L"historyitem") && StrCmpCW(v27, L"favoriteitem") && StrCmpCW(v27, L".url") )
      {
        if ( !StrCmpCW(v27, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
          LODWORD(v28) = v57[0];
          v29 = (BYTE *)lpsz;
          if ( *(_QWORD *)v57 == -1LL )
          {
            if ( lpsz )
            {
              v28 = -1LL;
              do
                ++v28;
              while ( lpsz[v28] );
            }
            else
            {
              v28 = 0LL;
            }
            *(_QWORD *)v57 = v28;
          }
          CharLowerBuffW(lpsz, v28);
          v30 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v30;
          while ( *(_WORD *)&v29[2 * v30] );
          HashData(v29, 2 * v30, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v50,
                                                (__int64)L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_150:
          p_pbData = &v71;
LABEL_151:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_152;
        }
      }
      else
      {
        LODWORD(v45) = PKEY_Link_TargetUrl.pid;
        *(GUID *)v44 = PKEY_Link_TargetUrl.fmtid;
        v47 = 0LL;
        v48 = 0LL;
        v49 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        v48 = -1LL;
        v49 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64)&v46,
                    (__int128 *)v44,
                    (unsigned __int16 **)&v47) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v31 = -1LL;
          do
            ++v31;
          while ( v47[v31] );
          HashData((BYTE *)v47, 2 * v31, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v50,
                                                (__int64)L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        if ( v10 )
          goto LABEL_150;
      }
    }
    v65 = 0LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v65, a2, 8u, (__int64)&unk_18050CF08, 2u) >= 0 )
    {
      v60 = 0LL;
      *(GUID *)v44 = PKEY_ItemType.fmtid;
      v61 = 0LL;
      v62 = 0LL;
      LODWORD(v45) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v60);
      v61 = -1LL;
      v62 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v65,
                  (__int128 *)v44,
                  (unsigned __int16 **)&v60) >= 0
        && !StrCmpCW(v60, L"MusicSearch.CollectionResult") )
      {
        v47 = 0LL;
        *(_OWORD *)v44 = PKEY_ConnectedSearch_SuggestionDetailText;
        v48 = 0LL;
        v49 = 0LL;
        LODWORD(v45) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        v48 = -1LL;
        v49 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64)&v65,
                    (__int128 *)v44,
                    (unsigned __int16 **)&v47) >= 0 )
        {
          v64 = 0LL;
          *(_OWORD *)v44 = PKEY_DelegateIDList;
          LODWORD(v45) = 32;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v46,
                      (__int64)v44,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v64) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&pbData, v64, 96);
            v63 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v63);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v63) )
            {
              memset(v44, 0, sizeof(v44));
              v45 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
              *(_QWORD *)&v44[2] = -1LL;
              v45 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, DWORD *))v63->lpVtbl->GetDisplayName)(
                     v63,
                     2147844096LL,
                     v44) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v44);
                LODWORD(v32) = v44[2];
                if ( *(_QWORD *)&v44[2] == -1LL )
                {
                  if ( *(_QWORD *)v44 )
                  {
                    v32 = -1LL;
                    do
                      ++v32;
                    while ( *(_WORD *)(*(_QWORD *)v44 + 2 * v32) );
                  }
                  else
                  {
                    v32 = 0LL;
                  }
                  *(_QWORD *)&v44[2] = v32;
                }
                CharLowerBuffW(*(LPWSTR *)v44, v32);
                v33 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v33;
                while ( *(_WORD *)(*(_QWORD *)v44 + 2 * v33) );
                HashData(*(BYTE **)v44, 2 * v33, (BYTE *)&pbHash, 4u);
                v34 = -1LL;
                v35 = pbHash;
                LODWORD(a5) = 0;
                do
                  ++v34;
                while ( v47[v34] );
                HashData((BYTE *)v47, 2 * v34, (BYTE *)&a5, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v50,
                                                      (__int64)L"mus_%u_%u",
                                                      (unsigned int)a5,
                                                      (unsigned int)v35);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v63);
            v36 = v55;
            v55 = 0LL;
            if ( v36 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
            SafeRelease<IShellItemArray>((__int64 *)cchLength);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v60);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v65);
    if ( !v10 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v55 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v55 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pbData) < 0 )
      {
        v47 = 0LL;
        *(_OWORD *)v44 = PKEY_Search_ProviderClass;
        v48 = 0LL;
        v49 = 0LL;
        LODWORD(v45) = 25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
        v48 = -1LL;
        v49 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (__int64)&v46,
                    (__int128 *)v44,
                    (unsigned __int16 **)&v47) >= 0
          && !StrCmpCW(v47, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          LODWORD(v39) = v57[0];
          if ( *(_QWORD *)v57 == -1LL )
          {
            if ( lpsz )
            {
              v39 = -1LL;
              do
                ++v39;
              while ( lpsz[v39] );
            }
            else
            {
              v39 = 0LL;
            }
            *(_QWORD *)v57 = v39;
          }
          CharLowerBuffW(lpsz, v39);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
          v40 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v40;
          while ( lpsz[v40] );
          HashData((BYTE *)lpsz, 2 * v40, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v50,
                                                (__int64)L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&pbData);
        LODWORD(v37) = cchLength[0];
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( pbData )
          {
            v37 = -1LL;
            do
              ++v37;
            while ( *(_WORD *)&pbData[2 * v37] );
          }
          else
          {
            v37 = 0LL;
          }
          *(_QWORD *)cchLength = v37;
        }
        CharLowerBuffW((LPWSTR)pbData, v37);
        v38 = -1LL;
        pbHash = GPS_DEFAULT;
        do
          ++v38;
        while ( *(_WORD *)&pbData[2 * v38] );
        HashData(pbData, 2 * v38, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v50,
                                              (__int64)L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_150;
  }
LABEL_166:
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v67);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v50);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
