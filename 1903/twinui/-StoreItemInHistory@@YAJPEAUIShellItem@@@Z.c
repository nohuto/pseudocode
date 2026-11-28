/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18042CC04
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801DFA24 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x18042B230 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x18042CA28 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18042CF7C (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042D02C (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042DB30 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042DC0C (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x18042DC9C (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x18042DD20 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x18042E064 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(IShellItem *pShellItem)
{
  int UILanguage; // edi
  ConnectedSearchHistoryType v3; // r8d
  int ItemHistoryIdentity; // ebx
  ConnectedSearchHistoryType v5; // edi
  wchar_t *pszStringData; // rsi
  const _GUID *v7; // rcx
  wchar_t *v8; // rax
  wchar_t *v9; // r9
  _ScheduleCleanupCheck::__l5::<lambda_e1a5c691999ad70c6541160434092eb4> *v10; // rdx
  Windows::Internal::TaskApartment v11; // ecx
  unsigned __int32 v12; // eax
  const _GUID *v13; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszIdentity; // [rsp+30h] [rbp-49h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLocalWeights; // [rsp+48h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszActivationContext; // [rsp+60h] [rbp-19h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+78h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+90h] [rbp+17h] BYREF
  bool fHistoryExists; // [rsp+E8h] [rbp+6Fh] BYREF
  ConnectedSearchHistoryType type; // [rsp+F0h] [rbp+77h] BYREF

  memset(&spszUILanguage, 0, sizeof(spszUILanguage));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  spszUILanguage._cchStringData = -1LL;
  spszUILanguage._cchStringDataCapacity = -1LL;
  UILanguage = GetUILanguage(&spszUILanguage._pszStringData);
  if ( UILanguage >= 0 )
  {
    memset(&spszIdentity, 0, sizeof(spszIdentity));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIdentity);
    spszIdentity._cchStringData = -1LL;
    spszIdentity._cchStringDataCapacity = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            spszUILanguage._pszStringData,
                            pShellItem,
                            v3,
                            &spszIdentity._pszStringData,
                            &type);
    if ( ItemHistoryIdentity >= 0 )
    {
      v5 = type;
      if ( (type == F5_1Pt2_512 || type > F3_1Pt44_512 && (type <= F3_20Pt8_512 || type == F5_320_1024))
        && _ShouldAddItemToHistory(type, pShellItem) )
      {
        pszStringData = spszIdentity._pszStringData;
        ItemHistoryIdentity = _HistoryItemExists(spszIdentity._pszStringData, &fHistoryExists);
        if ( ItemHistoryIdentity >= 0 )
        {
          if ( !fHistoryExists )
          {
            memset(&spszDisplayName, 0, sizeof(spszDisplayName));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
            spszDisplayName._cchStringData = -1LL;
            spszDisplayName._cchStringDataCapacity = -1LL;
            ItemHistoryIdentity = _GetItemDisplayName(pShellItem, &spszDisplayName._pszStringData);
            if ( ItemHistoryIdentity >= 0 )
            {
              memset(&spszActivationContext, 0, sizeof(spszActivationContext));
              v8 = 0LL;
              memset(&spszLocalWeights, 0, sizeof(spszLocalWeights));
              v9 = 0LL;
              if ( v5 == F5_1Pt2_512 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
                spszActivationContext._cchStringData = -1LL;
                spszActivationContext._cchStringDataCapacity = -1LL;
                _GetActivationContext(pShellItem, &spszActivationContext._pszStringData);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalWeights);
                spszLocalWeights._cchStringData = -1LL;
                spszLocalWeights._cchStringDataCapacity = -1LL;
                _GetLocalWeights(pShellItem, &spszLocalWeights._pszStringData);
                v9 = spszActivationContext._pszStringData;
                pShellItem = 0LL;
                v8 = spszLocalWeights._pszStringData;
              }
              ItemHistoryIdentity = _SerializeAsShellLink(
                                      pShellItem,
                                      pszStringData,
                                      spszDisplayName._pszStringData,
                                      v9,
                                      v8);
              if ( ItemHistoryIdentity >= 0 )
              {
                v12 = _InterlockedIncrement(&s_cHistoryItems);
                if ( v12 == 1 || v12 >= 0x3E8 )
                  Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___(v11, v10);
                pszStringData = spszIdentity._pszStringData;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLocalWeights);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszActivationContext);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
          }
          if ( ItemHistoryIdentity >= 0 )
          {
            UAFireEvent(v7, UAE_TIME, pszStringData, 0x2710u);
            UAFireEvent(v13, UAE_LAUNCH, pszStringData, 0);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszIdentity);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  return (unsigned int)UILanguage;
}
