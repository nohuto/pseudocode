/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C5DC4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801AEAC0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C52FC (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C595C (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007C274 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AA4A0 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C47F4 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801C4838 (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801C48DC (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801C50DC (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C6194 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C6194.c)
 *     PropVariantToIDList @ 0x1801C65EC (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180430B68 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 */

__int64 __fastcall LoggerHelpers::GetTypeFromSuggestionItem(
        LoggerHelpers *this,
        const unsigned __int16 *a2,
        struct IItem *a3,
        enum LoggerHelpers::SuggestionType *a4)
{
  int ItemHistoryIdentity; // r14d
  int As; // eax
  char v9; // cl
  enum GETPROPERTYSTOREFLAGS v10; // r8d
  bool v11; // bl
  BOOL v12; // eax
  void *v13; // rcx
  unsigned __int16 *v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h]
  __int64 v17; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v18; // [rsp+50h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT v20; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF
  __int64 v22; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+100h] [rbp+77h] BYREF
  struct IShellItem *v24; // [rsp+108h] [rbp+7Fh] BYREF

  *(_DWORD *)a3 = 3;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  ItemHistoryIdentity = (*(__int64 (__fastcall **)(const unsigned __int16 *, GUID *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 72LL))(
                          a2,
                          &GUID_944daf1d_9baa_490a_8b4b_a6695c450716,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v24);
  if ( ItemHistoryIdentity >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v23, 0LL);
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (unsigned int)&v23,
                            (_DWORD)v24,
                            8,
                            (unsigned int)&unk_18052A180,
                            5);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_45:
      CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v23);
      goto LABEL_46;
    }
    v18.pid = 19;
    v18.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v23, (__int128 *)&v18, &v22);
    if ( As == -2147023728 )
    {
      v9 = 0;
      As = 0;
    }
    else
    {
      v9 = v22;
    }
    if ( As < 0 || !v9 )
    {
      v15 = 0LL;
      v18 = PKEY_ItemType;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v23, (__int128 *)&v18, &v15) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L"historyitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L"favoriteitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v15,
               L".url",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 10;
        }
        else
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 (const WCHAR *)L".appcontent-ms",
                 -1) == 2
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 L"Search.Contact",
                 -1) == 2 )
          {
            *(_DWORD *)a3 = 11;
            goto LABEL_44;
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v15,
                 (const WCHAR *)L".settingcontent-ms",
                 -1) == 2 )
          {
            *(_DWORD *)a3 = 4;
            goto LABEL_44;
          }
        }
      }
      if ( *(_DWORD *)a3 == 3 )
      {
        v20.vt = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v23 + 40LL))(
               v23,
               &PKEY_AppUserModel_BestShortcut,
               &v20) < 0
          || (int)PropVariantToIDList(&v20, &pv) < 0 )
        {
          v18.pid = 2;
          v18.fmtid = (GUID)PKEY_ConnectedSearch_Type;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                      &v23,
                      (__int128 *)&v18,
                      (LONG *)&v22) < 0 )
          {
            v22 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v24, &v22) >= 0
              && (unsigned int)GetKindFlags(v22) == 2 )
            {
              *(_DWORD *)a3 = 9;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
          }
          else
          {
            v12 = 1;
            if ( (((_DWORD)v22 - 6) & 0xFFFFFFFB) != 0 )
            {
              if ( (_DWORD)v22 != 11
                || (pvar.vt = 0,
                    v18 = PKEY_AppUserModel_ID,
                    v11 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                                 &v23,
                                 (__int64)&v18,
                                 &pvar) >= 0,
                    PropVariantClear(&pvar),
                    !v11) )
              {
                v12 = 0;
              }
            }
            *(_DWORD *)a3 = v12;
          }
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
        v13 = pv;
        pv = 0LL;
        CoTaskMemFree(v13);
        PropVariantClear(&v20);
      }
      goto LABEL_44;
    }
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v16 = -1LL;
    v17 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            (const unsigned __int16 *)this,
                            v24,
                            v10,
                            &v15,
                            (enum ConnectedSearchHistoryType *)&v22);
    if ( ItemHistoryIdentity >= 0 )
    {
      switch ( (_DWORD)v22 )
      {
        case 1:
          goto LABEL_14;
        case 3:
          *(_DWORD *)a3 = 5;
          break;
        case 4:
          *(_DWORD *)a3 = 7;
          break;
        case 8:
          *(_DWORD *)a3 = 6;
          break;
        case 0xC:
LABEL_14:
          *(_DWORD *)a3 = 8;
          break;
      }
    }
LABEL_44:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  return (unsigned int)ItemHistoryIdentity;
}
