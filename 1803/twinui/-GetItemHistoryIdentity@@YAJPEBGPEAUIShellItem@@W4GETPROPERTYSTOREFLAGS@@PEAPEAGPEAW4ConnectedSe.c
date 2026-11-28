/*
 * XREFs of ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803C4FFC
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x180153CF4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803C62D8 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18000FFC8 (--$GetAsUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003C9FC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003CA30 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180045DF0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180095F30 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800A22F8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800D8A84 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801540AC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801540AC.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180226BA4 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802276DC (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C48B0 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1803C6518 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803C6878 (-_GetHashFromActionInformation@@YAJPEAUIShellItem@@AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z @ 0x1803C6C54 (-_GetHashFromConnectedSearchSuggestion@@YAJPEBG0AEBVCPropertyStoreHelper@@PEAPEAG@Z.c)
 *     ?_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803C7690 (-_TypeFromId@@YAXPEBGPEAW4ConnectedSearchHistoryType@@@Z.c)
 *     PCSetting::s_IsSettingItem @ 0x1803C777C (PCSetting--s_IsSettingItem.c)
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z @ 0x1803C80CC (-GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEA.c)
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
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  bool v14; // sf
  __int64 v15; // rax
  __int64 v16; // rax
  enum GETPROPERTYSTOREFLAGS v17; // edi
  int v18; // eax
  __int64 v19; // rax
  BYTE *v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  BYTE *v23; // rdi
  __int64 v24; // rax
  void *v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  void *p_pbData; // rcx
  const WCHAR *v29; // r14
  __int64 v30; // rax
  BYTE *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  enum GETPROPERTYSTOREFLAGS v37; // edi
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int16 *v44; // rbx
  DWORD v46[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+40h] [rbp-C0h]
  __int64 v48; // [rsp+50h] [rbp-B0h] BYREF
  LPCWSTR v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  LPWSTR v52; // [rsp+70h] [rbp-90h] BYREF
  DWORD v53[2]; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h]
  BYTE *pbData; // [rsp+88h] [rbp-78h] BYREF
  DWORD cchLength[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h]
  LPWSTR lpsz; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v59[2]; // [rsp+B0h] [rbp-50h]
  __int64 v60; // [rsp+B8h] [rbp-48h]
  __int64 v61; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR v62; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-30h]
  __int64 v64; // [rsp+D8h] [rbp-28h]
  struct IShellItem2 *v65; // [rsp+E0h] [rbp-20h] BYREF
  struct IShellItem *v66; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v67; // [rsp+F0h] [rbp-10h] BYREF
  void *v68; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v69; // [rsp+100h] [rbp+0h] BYREF
  wchar_t *String1; // [rsp+108h] [rbp+8h] BYREF
  __int64 v71; // [rsp+110h] [rbp+10h]
  __int64 v72; // [rsp+118h] [rbp+18h]
  LPCWSTR v73; // [rsp+120h] [rbp+20h] BYREF
  __int64 v74; // [rsp+128h] [rbp+28h]
  __int64 v75; // [rsp+130h] [rbp+30h]
  LPCWSTR pszStr1; // [rsp+138h] [rbp+38h] BYREF
  __int64 v77; // [rsp+140h] [rbp+40h]
  __int64 v78; // [rsp+148h] [rbp+48h]
  unsigned __int16 *v79; // [rsp+150h] [rbp+50h] BYREF
  __int64 v80; // [rsp+158h] [rbp+58h]
  __int64 v81; // [rsp+160h] [rbp+60h]
  enum GETPROPERTYSTOREFLAGS pbHash; // [rsp+1C0h] [rbp+C0h] BYREF
  ULONG v84; // [rsp+1C8h] [rbp+C8h] BYREF

  pbHash = a3;
  v5 = a5;
  *a4 = 0LL;
  v8 = a1;
  if ( v5 )
    *(_DWORD *)v5 = 0;
  v52 = 0LL;
  *(_QWORD *)v53 = 0LL;
  v54 = 0LL;
  HashFromConnectedSearchSuggestion = -2147024809;
  v10 = 0;
  pbHash = GPS_DEFAULT;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v69, 0LL);
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v69,
              a2,
              8u,
              (__int64)&PKEY_ItemNameDisplay,
              1u) >= 0 )
  {
    lpsz = 0LL;
    *(GUID *)v46 = PKEY_ItemNameDisplay.fmtid;
    *(_QWORD *)v59 = 0LL;
    v60 = 0LL;
    LODWORD(v47) = PKEY_ItemNameDisplay.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
    *(_QWORD *)v59 = -1LL;
    v60 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v69,
                (__int128 *)v46,
                (unsigned __int16 **)&lpsz) < 0 )
    {
LABEL_157:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      if ( HashFromConnectedSearchSuggestion >= 0 )
      {
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                              &v52,
                                              (__int64)L"_%s",
                                              v8);
        if ( HashFromConnectedSearchSuggestion >= 0 )
        {
          v43 = *(_QWORD *)v53;
          v44 = (unsigned __int16 *)v52;
          if ( *(_QWORD *)v53 == -1LL )
          {
            if ( v52 )
            {
              do
                ++v43;
              while ( v52[v43] );
            }
            else
            {
              LODWORD(v43) = 0;
            }
          }
          CharLowerBuffW(v52, v43);
          v52 = 0LL;
          v54 = 0LL;
          *(_QWORD *)v53 = 0LL;
          *a4 = v44;
          if ( v5 )
            *(_DWORD *)v5 = v10;
        }
      }
      goto LABEL_166;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v48, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                (__int64)&v48,
                a2,
                8u,
                (__int64)&unk_1804D0030,
                0xDu) < 0 )
    {
LABEL_156:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v48);
      goto LABEL_157;
    }
    String1 = 0LL;
    *(_OWORD *)v46 = PKEY_Search_ProviderClass;
    v71 = 0LL;
    v72 = 0LL;
    pszStr1 = 0LL;
    v77 = 0LL;
    v78 = 0LL;
    LODWORD(v47) = 25;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
    v77 = -1LL;
    v78 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v48,
                (__int128 *)v46,
                (unsigned __int16 **)&pszStr1) >= 0
      && !StrCmpCW(pszStr1, L"ConnectedSearchHistoryProvider") )
    {
      LODWORD(v47) = 8;
      *(_OWORD *)v46 = PKEY_ItemId;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
      v71 = -1LL;
      v72 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v48, (__int128 *)v46, &String1) >= 0 )
      {
        _TypeFromId(String1, (enum ConnectedSearchHistoryType *)&pbHash);
        v10 = pbHash;
        if ( pbHash )
        {
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                                                &v52,
                                                (__int64 *)&String1,
                                                v11,
                                                v12);
LABEL_155:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszStr1);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&String1);
          goto LABEL_156;
        }
      }
    }
    v79 = 0LL;
    *(_OWORD *)v46 = PKEY_ConnectedSearch_Type;
    v80 = 0LL;
    v81 = 0LL;
    LODWORD(v47) = 2;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                (__int64)&v48,
                (__int128 *)v46,
                &v84) >= 0 )
    {
      if ( ((v84 - 5) & 0xFFFFFFFC) == 0 && v84 != 6 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
        *(_QWORD *)v53 = -1LL;
        v54 = -1LL;
        HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                              L"txt_",
                                              (const unsigned __int16 *)lpsz,
                                              (const struct CPropertyStoreHelper *)&v48,
                                              (unsigned __int16 **)&v52);
        if ( HashFromConnectedSearchSuggestion >= 0 )
          v10 = 1;
        goto LABEL_154;
      }
      switch ( v84 )
      {
        case 0xCu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
          *(_QWORD *)v53 = -1LL;
          v54 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"showall_",
                                                (const unsigned __int16 *)lpsz,
                                                (const struct CPropertyStoreHelper *)&v48,
                                                (unsigned __int16 **)&v52);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 12;
          goto LABEL_154;
        case 6u:
          pbData = 0LL;
          *(GUID *)v46 = PKEY_Link_TargetUrl.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v57 = 0LL;
          LODWORD(v47) = PKEY_Link_TargetUrl.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v57 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v48,
                      (__int128 *)v46,
                      (unsigned __int16 **)&pbData) >= 0 )
          {
            v10 = 4;
            pbHash = GPS_DEFAULT;
            v13 = -1LL;
            do
              ++v13;
            while ( *(_WORD *)&pbData[2 * v13] );
            HashData(pbData, 2 * v13, (BYTE *)&pbHash, 4u);
            HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                  (__int64)&v52,
                                                  L"site_%u",
                                                  (unsigned int)pbHash);
          }
          break;
        case 0xBu:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
          *(_QWORD *)v53 = -1LL;
          v54 = -1LL;
          HashFromConnectedSearchSuggestion = _GetHashFromConnectedSearchSuggestion(
                                                L"rich_",
                                                (const unsigned __int16 *)lpsz,
                                                (const struct CPropertyStoreHelper *)&v48,
                                                (unsigned __int16 **)&v52);
          if ( HashFromConnectedSearchSuggestion >= 0 )
            v10 = 11;
          goto LABEL_154;
        default:
          LODWORD(v47) = 21;
          *(_OWORD *)v46 = PKEY_ConnectedSearch_HistoryTitle;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
          v80 = -1LL;
          v81 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v48, (__int128 *)v46, &v79) < 0 )
          {
LABEL_154:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v79);
            v8 = a1;
            goto LABEL_155;
          }
          pbData = 0LL;
          *(GUID *)v46 = PKEY_AppUserModel_ID.fmtid;
          *(_QWORD *)cchLength = 0LL;
          v57 = 0LL;
          v49 = 0LL;
          v50 = 0LL;
          v51 = 0LL;
          LODWORD(v47) = PKEY_AppUserModel_ID.pid;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
          *(_QWORD *)cchLength = -1LL;
          v57 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      &v48,
                      (__int128 *)v46,
                      (unsigned __int16 **)&pbData) < 0 )
          {
            LODWORD(v47) = PKEY_ItemUrl.pid;
            *(GUID *)v46 = PKEY_ItemUrl.fmtid;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
            v50 = -1LL;
            v51 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &v48,
                        (__int128 *)v46,
                        (unsigned __int16 **)&v49) < 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
              *(_QWORD *)v53 = -1LL;
              v54 = -1LL;
              if ( (int)_GetHashFromActionInformation(
                          a2,
                          (const struct CPropertyStoreHelper *)&v48,
                          (unsigned __int16 **)&v52) >= 0 )
              {
                v10 = 8;
                HashFromConnectedSearchSuggestion = 0;
              }
            }
            else
            {
              v10 = 8;
              pbHash = GPS_DEFAULT;
              v19 = -1LL;
              do
                ++v19;
              while ( v49[v19] );
              HashData((BYTE *)v49, 2 * v19, (BYTE *)&pbHash, 4u);
              HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                    (__int64)&v52,
                                                    L"act_%u",
                                                    (unsigned int)pbHash);
            }
          }
          else
          {
            v10 = 8;
            v62 = 0LL;
            *(_OWORD *)v46 = PKEY_AppUserModel_ActivationContext;
            v63 = 0LL;
            v64 = 0LL;
            LODWORD(v47) = 20;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
            v63 = -1LL;
            v64 = -1LL;
            v14 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         &v48,
                         (__int128 *)v46,
                         (unsigned __int16 **)&v62) < 0;
            pbHash = GPS_DEFAULT;
            v15 = -1LL;
            if ( v14 )
            {
              do
                ++v15;
              while ( *(_WORD *)&pbData[2 * v15] );
              HashData(pbData, 2 * v15, (BYTE *)&pbHash, 4u);
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v52,
                      L"act_%u",
                      (unsigned int)pbHash);
            }
            else
            {
              do
                ++v15;
              while ( v62[v15] );
              HashData((BYTE *)v62, 2 * v15, (BYTE *)&pbHash, 4u);
              v16 = -1LL;
              v17 = pbHash;
              LODWORD(a5) = 0;
              do
                ++v16;
              while ( *(_WORD *)&pbData[2 * v16] );
              HashData(pbData, 2 * v16, (BYTE *)&a5, 4u);
              v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                      (__int64)&v52,
                      L"act_%u_%u",
                      (unsigned int)a5,
                      (unsigned int)v17);
            }
            HashFromConnectedSearchSuggestion = v18;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      goto LABEL_154;
    }
    v61 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
    if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v61) >= 0
      && (unsigned __int8)PCSetting::s_IsSettingItem(v61) )
    {
      v49 = 0LL;
      v10 = 3;
      v50 = 0LL;
      v51 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      v50 = -1LL;
      v51 = -1LL;
      v14 = (int)GetPCSettingsCommandStringFromItem(0LL, v61, &v49) < 0;
      pbHash = GPS_DEFAULT;
      v20 = (BYTE *)L"PC Setting";
      v21 = -1LL;
      if ( !v14 )
        v20 = (BYTE *)v49;
      do
        ++v21;
      while ( *(_WORD *)&v20[2 * v21] );
      HashData(v20, 2 * v21, (BYTE *)&pbHash, 4u);
      HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                            (__int64)&v52,
                                            L"set_%u",
                                            (unsigned int)pbHash);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      goto LABEL_153;
    }
    v68 = 0LL;
    *(_OWORD *)v46 = PKEY_AppUserModel_BestShortcut;
    LODWORD(v47) = 10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                &v48,
                (__int64)v46,
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                &v68) >= 0 )
    {
      pbData = 0LL;
      *(GUID *)v46 = PKEY_AppUserModel_ID.fmtid;
      *(_QWORD *)cchLength = 0LL;
      v57 = 0LL;
      LODWORD(v47) = PKEY_AppUserModel_ID.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v57 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v48,
                  (__int128 *)v46,
                  (unsigned __int16 **)&pbData) < 0 )
      {
        v25 = v68;
        memset(v46, 0, sizeof(v46));
        v47 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
        *(_QWORD *)&v46[2] = -1LL;
        v47 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, DWORD *))(*(_QWORD *)v25 + 40LL))(v25, 2147844096LL, v46) >= 0 )
        {
          v10 = 2;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v46);
          LODWORD(v26) = v46[2];
          if ( *(_QWORD *)&v46[2] == -1LL )
          {
            if ( *(_QWORD *)v46 )
            {
              v26 = -1LL;
              do
                ++v26;
              while ( *(_WORD *)(*(_QWORD *)v46 + 2 * v26) );
            }
            else
            {
              v26 = 0LL;
            }
            *(_QWORD *)&v46[2] = v26;
          }
          CharLowerBuffW(*(LPWSTR *)v46, v26);
          v27 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v27;
          while ( *(_WORD *)(*(_QWORD *)v46 + 2 * v27) );
          HashData(*(BYTE **)v46, 2 * v27, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v52,
                                                L"app_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
      }
      else
      {
        LODWORD(v22) = cchLength[0];
        v10 = 2;
        v23 = pbData;
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( pbData )
          {
            v22 = -1LL;
            do
              ++v22;
            while ( *(_WORD *)&pbData[2 * v22] );
          }
          else
          {
            v22 = 0LL;
          }
          *(_QWORD *)cchLength = v22;
        }
        CharLowerBuffW((LPWSTR)pbData, v22);
        v24 = -1LL;
        pbHash = GPS_DEFAULT;
        do
          ++v24;
        while ( *(_WORD *)&v23[2 * v24] );
        HashData(v23, 2 * v24, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v52,
                                              L"appid_%u",
                                              (unsigned int)pbHash);
      }
      p_pbData = &pbData;
      goto LABEL_151;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
    *(_QWORD *)v53 = -1LL;
    v54 = -1LL;
    if ( (int)_GetHashFromActionInformation(a2, (const struct CPropertyStoreHelper *)&v48, (unsigned __int16 **)&v52) >= 0 )
    {
      v10 = 8;
      HashFromConnectedSearchSuggestion = 0;
LABEL_152:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v68);
LABEL_153:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
      goto LABEL_154;
    }
    v73 = 0LL;
    *(GUID *)v46 = PKEY_ItemType.fmtid;
    v74 = 0LL;
    v75 = 0LL;
    LODWORD(v47) = PKEY_ItemType.pid;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    v74 = -1LL;
    v75 = -1LL;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v48,
                (__int128 *)v46,
                (unsigned __int16 **)&v73) >= 0 )
    {
      v29 = v73;
      if ( StrCmpCW(v73, L"historyitem") && StrCmpCW(v29, L"favoriteitem") && StrCmpCW(v29, L".url") )
      {
        if ( !StrCmpCW(v29, L"Search.Contact") )
        {
          v10 = 1;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
          LODWORD(v30) = v59[0];
          v31 = (BYTE *)lpsz;
          if ( *(_QWORD *)v59 == -1LL )
          {
            if ( lpsz )
            {
              v30 = -1LL;
              do
                ++v30;
              while ( lpsz[v30] );
            }
            else
            {
              v30 = 0LL;
            }
            *(_QWORD *)v59 = v30;
          }
          CharLowerBuffW(lpsz, v30);
          v32 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v32;
          while ( *(_WORD *)&v31[2 * v32] );
          HashData(v31, 2 * v32, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v52,
                                                L"txt_%u",
                                                (unsigned int)pbHash);
LABEL_150:
          p_pbData = &v73;
LABEL_151:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)p_pbData);
          goto LABEL_152;
        }
      }
      else
      {
        LODWORD(v47) = PKEY_Link_TargetUrl.pid;
        *(GUID *)v46 = PKEY_Link_TargetUrl.fmtid;
        v49 = 0LL;
        v50 = 0LL;
        v51 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        v50 = -1LL;
        v51 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v48,
                    (__int128 *)v46,
                    (unsigned __int16 **)&v49) >= 0 )
        {
          v10 = 4;
          pbHash = GPS_DEFAULT;
          v33 = -1LL;
          do
            ++v33;
          while ( v49[v33] );
          HashData((BYTE *)v49, 2 * v33, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v52,
                                                L"site_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        if ( v10 )
          goto LABEL_150;
      }
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v67, 0LL);
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v67, a2, 8u, (__int64)&unk_1804D0138, 2u) >= 0 )
    {
      v62 = 0LL;
      *(GUID *)v46 = PKEY_ItemType.fmtid;
      v63 = 0LL;
      v64 = 0LL;
      LODWORD(v47) = PKEY_ItemType.pid;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
      v63 = -1LL;
      v64 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  &v67,
                  (__int128 *)v46,
                  (unsigned __int16 **)&v62) >= 0
        && !StrCmpCW(v62, L"MusicSearch.CollectionResult") )
      {
        v49 = 0LL;
        *(_OWORD *)v46 = PKEY_ConnectedSearch_SuggestionDetailText;
        v50 = 0LL;
        v51 = 0LL;
        LODWORD(v47) = 2;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        v50 = -1LL;
        v51 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v67,
                    (__int128 *)v46,
                    (unsigned __int16 **)&v49) >= 0 )
        {
          v66 = 0LL;
          *(_OWORD *)v46 = PKEY_DelegateIDList;
          LODWORD(v47) = 32;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsShellItem<_tagpropertykey>(
                      &v48,
                      (__int64)v46,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v66) >= 0 )
          {
            CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)&pbData, v66, 96);
            v65 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            if ( CShallowContainerIterator::Next((CShallowContainerIterator *)&pbData, &v65) )
            {
              memset(v46, 0, sizeof(v46));
              v47 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
              *(_QWORD *)&v46[2] = -1LL;
              v47 = -1LL;
              if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, DWORD *))v65->lpVtbl->GetDisplayName)(
                     v65,
                     2147844096LL,
                     v46) >= 0 )
              {
                v10 = 7;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(v46);
                LODWORD(v34) = v46[2];
                if ( *(_QWORD *)&v46[2] == -1LL )
                {
                  if ( *(_QWORD *)v46 )
                  {
                    v34 = -1LL;
                    do
                      ++v34;
                    while ( *(_WORD *)(*(_QWORD *)v46 + 2 * v34) );
                  }
                  else
                  {
                    v34 = 0LL;
                  }
                  *(_QWORD *)&v46[2] = v34;
                }
                CharLowerBuffW(*(LPWSTR *)v46, v34);
                v35 = -1LL;
                pbHash = GPS_DEFAULT;
                do
                  ++v35;
                while ( *(_WORD *)(*(_QWORD *)v46 + 2 * v35) );
                HashData(*(BYTE **)v46, 2 * v35, (BYTE *)&pbHash, 4u);
                v36 = -1LL;
                v37 = pbHash;
                LODWORD(a5) = 0;
                do
                  ++v36;
                while ( v49[v36] );
                HashData((BYTE *)v49, 2 * v36, (BYTE *)&a5, 4u);
                HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                      (__int64)&v52,
                                                      L"mus_%u_%u",
                                                      (unsigned int)a5,
                                                      (unsigned int)v37);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v46);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
            v38 = v57;
            v57 = 0LL;
            if ( v38 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
            SafeRelease<IShellItemArray>((__int64 *)cchLength);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v66);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v62);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v67);
    if ( !v10 )
    {
      pbData = 0LL;
      *(_QWORD *)cchLength = 0LL;
      v57 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
      *(_QWORD *)cchLength = -1LL;
      v57 = -1LL;
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, BYTE **))a2->lpVtbl->GetDisplayName)(
             a2,
             2147844096LL,
             &pbData) < 0 )
      {
        v49 = 0LL;
        *(_OWORD *)v46 = PKEY_Search_ProviderClass;
        v50 = 0LL;
        v51 = 0LL;
        LODWORD(v47) = 25;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
        v50 = -1LL;
        v51 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v48,
                    (__int128 *)v46,
                    (unsigned __int16 **)&v49) >= 0
          && !StrCmpCW(v49, L"LocalPathSearchProvider") )
        {
          v10 = 6;
          LODWORD(v41) = v59[0];
          if ( *(_QWORD *)v59 == -1LL )
          {
            if ( lpsz )
            {
              v41 = -1LL;
              do
                ++v41;
              while ( lpsz[v41] );
            }
            else
            {
              v41 = 0LL;
            }
            *(_QWORD *)v59 = v41;
          }
          CharLowerBuffW(lpsz, v41);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&lpsz);
          v42 = -1LL;
          pbHash = GPS_DEFAULT;
          do
            ++v42;
          while ( lpsz[v42] );
          HashData((BYTE *)lpsz, 2 * v42, (BYTE *)&pbHash, 4u);
          HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                                (__int64)&v52,
                                                L"file_%u",
                                                (unsigned int)pbHash);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
      }
      else
      {
        v10 = 6;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(&pbData);
        LODWORD(v39) = cchLength[0];
        if ( *(_QWORD *)cchLength == -1LL )
        {
          if ( pbData )
          {
            v39 = -1LL;
            do
              ++v39;
            while ( *(_WORD *)&pbData[2 * v39] );
          }
          else
          {
            v39 = 0LL;
          }
          *(_QWORD *)cchLength = v39;
        }
        CharLowerBuffW((LPWSTR)pbData, v39);
        v40 = -1LL;
        pbHash = GPS_DEFAULT;
        do
          ++v40;
        while ( *(_WORD *)&pbData[2 * v40] );
        HashData(pbData, 2 * v40, (BYTE *)&pbHash, 4u);
        HashFromConnectedSearchSuggestion = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                              (__int64)&v52,
                                              L"file_%u",
                                              (unsigned int)pbHash);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pbData);
    }
    goto LABEL_150;
  }
LABEL_166:
  CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v69);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v52);
  return (unsigned int)HashFromConnectedSearchSuggestion;
}
