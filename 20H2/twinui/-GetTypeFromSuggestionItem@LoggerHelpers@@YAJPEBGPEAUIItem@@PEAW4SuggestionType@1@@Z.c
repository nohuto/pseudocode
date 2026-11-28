/*
 * XREFs of ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801A8BB4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801907B0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801A81C0 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801A87A8 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 * Callees:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180009C38 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18000A090 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180087F80 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18018BC68 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A76D8 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ??$GetAsBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1801A771C (--$GetAsBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagprope.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1801A77C4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetKindFlags@@YA?AW4KIND_FLAGS@@PEAUIShellItem2@@@Z @ 0x1801A7F9C (-GetKindFlags@@YA-AW4KIND_FLAGS@@PEAUIShellItem2@@@Z.c)
 *     PropVariantToIDList @ 0x1801A9380 (PropVariantToIDList.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1803F7348 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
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
  bool v10; // bl
  BOOL v11; // eax
  void *v12; // rcx
  unsigned __int16 *v14; // [rsp+30h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-51h]
  __int64 v16; // [rsp+40h] [rbp-49h]
  PROPERTYKEY v17; // [rsp+50h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-19h] BYREF
  PROPVARIANT v19; // [rsp+78h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+90h] [rbp+7h] BYREF
  __int64 v21; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v22; // [rsp+100h] [rbp+77h] BYREF
  struct IShellItem *v23; // [rsp+108h] [rbp+7Fh] BYREF

  *(_DWORD *)a3 = 3;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  ItemHistoryIdentity = (*(__int64 (__fastcall **)(const unsigned __int16 *, void *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 72LL))(
                          a2,
                          &unk_1804F1BD8,
                          &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v23);
  if ( ItemHistoryIdentity >= 0 )
  {
    v22 = 0LL;
    ItemHistoryIdentity = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                            (__int64)&v22,
                            v23,
                            8u,
                            (__int64)&unk_1804F1B70,
                            5u);
    if ( ItemHistoryIdentity < 0 )
    {
LABEL_45:
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v22);
      goto LABEL_46;
    }
    v17.pid = 19;
    v17.fmtid = (GUID)PKEY_ConnectedSearch_IsHistoryItem;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolean<_tagpropertykey>(&v22, (__int128 *)&v17, &v21);
    if ( As == -2147023728 )
    {
      v9 = 0;
      As = 0;
    }
    else
    {
      v9 = v21;
    }
    if ( As < 0 || !v9 )
    {
      v14 = 0LL;
      v17 = PKEY_ItemType;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (__int64)&v22,
                  (__int128 *)&v17,
                  &v14) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v14,
               L"historyitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v14,
               L"favoriteitem",
               -1) == 2
          || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (const WCHAR **)&v14,
               L".url",
               -1) == 2 )
        {
          *(_DWORD *)a3 = 10;
        }
        else
        {
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v14,
                 (const WCHAR *)L".appcontent-ms",
                 -1) == 2
            || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v14,
                 L"Search.Contact",
                 -1) == 2 )
          {
            *(_DWORD *)a3 = 11;
            goto LABEL_44;
          }
          if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                 (const WCHAR **)&v14,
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
        v19.vt = 0;
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v22 + 40LL))(
               v22,
               &PKEY_AppUserModel_BestShortcut,
               &v19) < 0
          || (int)PropVariantToIDList(&v19, &pv) < 0 )
        {
          v17.pid = 2;
          v17.fmtid = (GUID)PKEY_ConnectedSearch_Type;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                      &v22,
                      (__int128 *)&v17,
                      (LONG *)&v21) < 0 )
          {
            v21 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(&v23, &v21) >= 0
              && (unsigned int)GetKindFlags(v21) == 2 )
            {
              *(_DWORD *)a3 = 9;
            }
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
          }
          else
          {
            v11 = 1;
            if ( (((_DWORD)v21 - 6) & 0xFFFFFFFB) != 0 )
            {
              if ( (_DWORD)v21 != 11
                || (pvar.vt = 0,
                    v17 = PKEY_AppUserModel_ID,
                    v10 = (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(
                                 &v22,
                                 (__int64)&v17,
                                 &pvar) >= 0,
                    PropVariantClear(&pvar),
                    !v10) )
              {
                v11 = 0;
              }
            }
            *(_DWORD *)a3 = v11;
          }
        }
        else
        {
          *(_DWORD *)a3 = 2;
        }
        v12 = pv;
        pv = 0LL;
        CoTaskMemFree(v12);
        PropVariantClear(&v19);
      }
      goto LABEL_44;
    }
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            (const unsigned __int16 *)this,
                            v23,
                            GPS_FASTPROPERTIESONLY,
                            &v14,
                            (enum ConnectedSearchHistoryType *)&v21);
    if ( ItemHistoryIdentity >= 0 )
    {
      switch ( (_DWORD)v21 )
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
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    goto LABEL_45;
  }
LABEL_46:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)ItemHistoryIdentity;
}
