/*
 * XREFs of ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x1801C6E6C
 * Callers:
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::operator() @ 0x1801AA6F8 (_lambda_cf17cd31af086cbf4d365df70386f80d_--operator().c)
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801B05F0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801C5104 (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006F1A0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C66A4 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z @ 0x1801C72D4 (-GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetTelemetryIdFromSuggestionItem(
        const wchar_t *pszUILanguage,
        IItem *pItem,
        wchar_t **ppszTelemetryId,
        LoggerHelpers::SuggestionType *pSuggestionType)
{
  int TypeFromSuggestionItem; // edi
  LoggerHelpers::SuggestionType v8; // esi
  wchar_t *pszStringData; // rdx
  const wchar_t *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  const wchar_t *v13; // rax
  __int64 v14; // r8
  const wchar_t *v15; // rax
  __int64 v16; // r8
  const wchar_t *v17; // rax
  __int64 v18; // r8
  const wchar_t *v19; // rax
  __int64 v20; // r8
  const wchar_t *v21; // rax
  __int64 v22; // r8
  const wchar_t *v23; // rax
  __int64 v24; // r8
  const wchar_t *v25; // rax
  __int64 v26; // r8
  const wchar_t *v27; // rax
  __int64 v28; // r8
  wchar_t *v29; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszTelemetryId; // [rsp+20h] [rbp-20h] BYREF
  LoggerHelpers::SuggestionType suggestionType; // [rsp+80h] [rbp+40h] BYREF

  *ppszTelemetryId = 0LL;
  TypeFromSuggestionItem = LoggerHelpers::GetTypeFromSuggestionItem(pszUILanguage, pItem, &suggestionType);
  if ( TypeFromSuggestionItem >= 0 )
  {
    v8 = suggestionType;
    memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
    if ( suggestionType > 6 )
    {
      if ( suggestionType == 7 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          pszStringData = spszTelemetryId._pszStringData;
          v27 = L"Charm.Local,21.1";
          v11 = 17LL;
          do
          {
            v28 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v27 )
              break;
            *pszStringData++ = *v27++;
            --v11;
          }
          while ( v28 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( suggestionType != 8 )
      {
        switch ( suggestionType )
        {
          case 9:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v25 = L"Charm.Local,23.1";
              v11 = 17LL;
              do
              {
                v26 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v25 )
                  break;
                *pszStringData++ = *v25++;
                --v11;
              }
              while ( v26 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 10:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v23 = L"Charm.Local,24.1";
              v11 = 17LL;
              do
              {
                v24 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v23 )
                  break;
                *pszStringData++ = *v23++;
                --v11;
              }
              while ( v24 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 11:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v21 = L"Charm.Local,25.1";
              v11 = 17LL;
              do
              {
                v22 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v21 )
                  break;
                *pszStringData++ = *v21++;
                --v11;
              }
              while ( v22 );
              goto LABEL_70;
            }
            goto LABEL_73;
        }
        goto LABEL_45;
      }
    }
    else
    {
      if ( suggestionType == 6 )
      {
        TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                   &spszTelemetryId,
                                   0x10uLL);
        if ( TypeFromSuggestionItem >= 0 )
        {
          pszStringData = spszTelemetryId._pszStringData;
          v19 = L"Charm.Local,20.1";
          v11 = 17LL;
          do
          {
            v20 = v11 - 1;
            if ( v11 == 1 )
              break;
            if ( !*v19 )
              break;
            *pszStringData++ = *v19++;
            --v11;
          }
          while ( v20 );
          goto LABEL_70;
        }
        goto LABEL_73;
      }
      if ( suggestionType < File )
        goto LABEL_45;
      if ( suggestionType > Protocol )
      {
        switch ( suggestionType )
        {
          case 2:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v17 = L"Charm.Local,16.1";
              v11 = 17LL;
              do
              {
                v18 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v17 )
                  break;
                *pszStringData++ = *v17++;
                --v11;
              }
              while ( v18 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 3:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v15 = L"Charm.Local,17.1";
              v11 = 17LL;
              do
              {
                v16 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v15 )
                  break;
                *pszStringData++ = *v15++;
                --v11;
              }
              while ( v16 );
              goto LABEL_70;
            }
            goto LABEL_73;
          case 4:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v13 = L"Charm.Local,18.1";
              v11 = 17LL;
              do
              {
                v14 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v13 )
                  break;
                *pszStringData++ = *v13++;
                --v11;
              }
              while ( v14 );
              goto LABEL_70;
            }
LABEL_73:
            if ( TypeFromSuggestionItem >= 0 )
            {
              *ppszTelemetryId = spszTelemetryId._pszStringData;
              memset(&spszTelemetryId, 0, sizeof(spszTelemetryId));
              if ( pSuggestionType )
                *pSuggestionType = v8;
            }
            goto LABEL_76;
          case 5:
            TypeFromSuggestionItem = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       &spszTelemetryId,
                                       0x10uLL);
            if ( TypeFromSuggestionItem >= 0 )
            {
              pszStringData = spszTelemetryId._pszStringData;
              v10 = L"Charm.Local,19.1";
              v11 = 17LL;
              do
              {
                v12 = v11 - 1;
                if ( v11 == 1 )
                  break;
                if ( !*v10 )
                  break;
                *pszStringData++ = *v10++;
                --v11;
              }
              while ( v12 );
LABEL_70:
              v29 = pszStringData - 1;
              if ( v11 )
                v29 = pszStringData;
              *v29 = 0;
              spszTelemetryId._cchStringData = 16LL;
              goto LABEL_73;
            }
            goto LABEL_73;
        }
LABEL_45:
        TypeFromSuggestionItem = -2147024809;
LABEL_76:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
        return (unsigned int)TypeFromSuggestionItem;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszTelemetryId);
    spszTelemetryId._cchStringData = -1LL;
    spszTelemetryId._cchStringDataCapacity = -1LL;
    TypeFromSuggestionItem = LoggerHelpers::GetPropStringFromItem(
                               pItem,
                               &PKEY_ConnectedSearch_TelemetryId,
                               &spszTelemetryId._pszStringData);
    goto LABEL_73;
  }
  return (unsigned int)TypeFromSuggestionItem;
}
