/*
 * XREFs of ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801C5B20
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801B0090 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C5FF0 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801C680C (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     UrlEncode @ 0x1804158B8 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeSuggestion(
        const wchar_t *pszUILanguage,
        QUERY_SOURCE querySource,
        const wchar_t *pszPartialQuery,
        IObjectArray *pOrderedSuggestionsShown,
        unsigned int uClickedItemPosition,
        unsigned int uMaxQueryLengthWithSuggestion,
        const wchar_t *pszConversationId,
        wchar_t **ppszQueryString)
{
  wchar_t **v8; // r14
  __int64 v10; // r13
  int QSFromSuggestionAtIndex; // ebx
  int v15; // [rsp+28h] [rbp-79h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-51h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszEscapedPartialQuery; // [rsp+68h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSK; // [rsp+80h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQS; // [rsp+98h] [rbp-9h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+Fh]

  v8 = ppszQueryString;
  v10 = querySource;
  spszQS._cchStringData = 0LL;
  spszQS._cchStringDataCapacity = 0LL;
  *ppszQueryString = 0LL;
  v22 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQS._cchStringData);
  spszQS._cchStringDataCapacity = -1LL;
  v22 = -1LL;
  QSFromSuggestionAtIndex = LoggerHelpers::GetQSFromSuggestionAtIndex(
                              pszUILanguage,
                              pOrderedSuggestionsShown,
                              uClickedItemPosition,
                              (wchar_t **)&spszQS._cchStringData);
  if ( QSFromSuggestionAtIndex >= 0 )
  {
    QSFromSuggestionAtIndex = pOrderedSuggestionsShown->GetCount(
                                pOrderedSuggestionsShown,
                                (unsigned int *)&ppszQueryString);
    if ( QSFromSuggestionAtIndex >= 0 )
    {
      spszSK._cchStringData = 0LL;
      spszSK._cchStringDataCapacity = 0LL;
      spszQS._pszStringData = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSK._cchStringData);
      spszSK._cchStringDataCapacity = -1LL;
      spszQS._pszStringData = (wchar_t *)-1LL;
      QSFromSuggestionAtIndex = LoggerHelpers::EncodeSuggestionsInSKFormat(
                                  pszUILanguage,
                                  pOrderedSuggestionsShown,
                                  uClickedItemPosition,
                                  (wchar_t **)&spszSK._cchStringData);
      if ( QSFromSuggestionAtIndex >= 0 )
      {
        spszEscapedPartialQuery._cchStringData = 0LL;
        spszEscapedPartialQuery._cchStringDataCapacity = 0LL;
        spszSK._pszStringData = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszEscapedPartialQuery._cchStringData);
        spszEscapedPartialQuery._cchStringDataCapacity = -1LL;
        spszSK._pszStringData = (wchar_t *)-1LL;
        QSFromSuggestionAtIndex = UrlEncode(pszPartialQuery, (wchar_t **)&spszEscapedPartialQuery._cchStringData);
        if ( QSFromSuggestionAtIndex >= 0 )
        {
          v15 = (int)ppszQueryString;
          spszQueryString._cchStringData = 0LL;
          spszQueryString._cchStringDataCapacity = 0LL;
          spszEscapedPartialQuery._pszStringData = 0LL;
          QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryString._cchStringData,
                                      (wchar_t *)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
                                      spszQS._cchStringData,
                                      spszEscapedPartialQuery._cchStringData,
                                      v15,
                                      uMaxQueryLengthWithSuggestion,
                                      uClickedItemPosition,
                                      spszSK._cchStringData,
                                      pszConversationId);
          if ( QSFromSuggestionAtIndex >= 0 )
          {
            QSFromSuggestionAtIndex = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                                        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryString._cchStringData,
                                        L"&form=WB%s%s",
                                        c_rgQuerySourceCodes[v10],
                                        c_rgInvokeMethodCodes[2]);
            if ( QSFromSuggestionAtIndex >= 0 )
            {
              *v8 = (wchar_t *)spszQueryString._cchStringData;
              spszQueryString._cchStringData = 0LL;
              spszEscapedPartialQuery._pszStringData = 0LL;
              spszQueryString._cchStringDataCapacity = 0LL;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQueryString._cchStringData);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszEscapedPartialQuery._cchStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszSK._cchStringData);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszQS._cchStringData);
  return (unsigned int)QSFromSuggestionAtIndex;
}
