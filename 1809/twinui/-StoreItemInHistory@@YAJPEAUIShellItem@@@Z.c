/*
 * XREFs of ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x180411C24
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801C0254 (-_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAA.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___ @ 0x180410368 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x180410988 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?GetUILanguage@@YAJPEAPEAG@Z @ 0x180411A44 (-GetUILanguage@@YAJPEAPEAG@Z.c)
 *     ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180411F4C (-UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180411FFC (-_GetActivationContext@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180412A98 (-_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180412B64 (-_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_HistoryItemExists@@YAJPEBGPEA_N@Z @ 0x180412BF4 (-_HistoryItemExists@@YAJPEBGPEA_N@Z.c)
 *     ?_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z @ 0x180412C78 (-_SerializeAsShellLink@@YAJPEAUIShellItem@@PEBG111@Z.c)
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z @ 0x180412FB4 (-_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall StoreItemInHistory(struct IShellItem *a1)
{
  int UILanguage; // edi
  enum GETPROPERTYSTOREFLAGS v3; // r8d
  int ItemHistoryIdentity; // ebx
  int v5; // edi
  const unsigned __int16 *v6; // rsi
  __int64 v7; // rcx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v9; // r9
  unsigned __int32 v10; // eax
  __int64 v11; // rcx
  PCWSTR pszMore; // [rsp+30h] [rbp-49h] BYREF
  __int64 v14; // [rsp+38h] [rbp-41h]
  __int64 v15; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v16; // [rsp+48h] [rbp-31h] BYREF
  __int64 v17; // [rsp+50h] [rbp-29h]
  __int64 v18; // [rsp+58h] [rbp-21h]
  unsigned __int16 *v19; // [rsp+60h] [rbp-19h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  __int64 v21; // [rsp+70h] [rbp-9h]
  unsigned __int16 *v22; // [rsp+78h] [rbp-1h] BYREF
  __int64 v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]
  unsigned __int16 *v25; // [rsp+90h] [rbp+17h] BYREF
  __int64 v26; // [rsp+98h] [rbp+1Fh]
  __int64 v27; // [rsp+A0h] [rbp+27h]
  bool v28; // [rsp+E8h] [rbp+6Fh] BYREF
  int v29; // [rsp+F0h] [rbp+77h] BYREF

  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  UILanguage = GetUILanguage(&v25);
  if ( UILanguage >= 0 )
  {
    pszMore = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    v14 = -1LL;
    v15 = -1LL;
    ItemHistoryIdentity = GetItemHistoryIdentity(
                            v25,
                            a1,
                            v3,
                            (unsigned __int16 **)&pszMore,
                            (enum ConnectedSearchHistoryType *)&v29);
    if ( ItemHistoryIdentity >= 0 )
    {
      v5 = v29;
      if ( v29 == 1 || v29 > 2 && (v29 <= 4 || v29 == 8) )
      {
        if ( (unsigned __int8)_ShouldAddItemToHistory((unsigned int)v29, a1) )
        {
          v6 = (const unsigned __int16 *)pszMore;
          ItemHistoryIdentity = _HistoryItemExists(pszMore, &v28);
          if ( ItemHistoryIdentity >= 0 )
          {
            if ( !v28 )
            {
              v22 = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
              v23 = -1LL;
              v24 = -1LL;
              ItemHistoryIdentity = _GetItemDisplayName(a1, &v22);
              if ( ItemHistoryIdentity >= 0 )
              {
                v19 = 0LL;
                v8 = 0LL;
                v16 = 0LL;
                v9 = 0LL;
                v20 = 0LL;
                v21 = 0LL;
                v17 = 0LL;
                v18 = 0LL;
                if ( v5 == 1 )
                {
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                  v20 = -1LL;
                  v21 = -1LL;
                  _GetActivationContext(a1, &v19);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
                  v17 = -1LL;
                  v18 = -1LL;
                  _GetLocalWeights(a1, &v16);
                  v9 = v19;
                  a1 = 0LL;
                  v8 = v16;
                }
                ItemHistoryIdentity = _SerializeAsShellLink(a1, v6, v22, v9, v8);
                if ( ItemHistoryIdentity >= 0 )
                {
                  v10 = _InterlockedIncrement(&dword_1805AF62C);
                  if ( v10 == 1 || v10 >= 0x3E8 )
                    Windows::Internal::ComTaskPool::QueueTask__lambda_e1a5c691999ad70c6541160434092eb4___();
                  v6 = (const unsigned __int16 *)pszMore;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
            }
            if ( ItemHistoryIdentity >= 0 )
            {
              UAFireEvent(v7, 2LL, v6, 10000LL);
              UAFireEvent(v11, 0LL, v6, 0LL);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    UILanguage = 0;
    if ( ItemHistoryIdentity >= 0 )
      UILanguage = ItemHistoryIdentity;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  return (unsigned int)UILanguage;
}
