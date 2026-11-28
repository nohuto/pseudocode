/*
 * XREFs of ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801C57B4
 * Callers:
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801AC7F0 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18009F670 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     UrlEncode @ 0x1804158B8 (UrlEncode.c)
 */

__int64 __fastcall QueryStringSerializer::SerializeDirectQuery(
        QUERY_SOURCE querySource,
        SEARCH_INVOKE_METHOD invokeMethod,
        const wchar_t *pszPartialQuery,
        unsigned int uNumSuggestionsShown,
        unsigned int uMaxQueryLengthWithSuggestion,
        const wchar_t *pszConversationId,
        wchar_t **ppszQueryString)
{
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszQueryString; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszEscapedPartialQuery; // [rsp+68h] [rbp-18h] BYREF

  memset(&spszEscapedPartialQuery, 0, sizeof(spszEscapedPartialQuery));
  *ppszQueryString = 0LL;
  v9 = querySource;
  v10 = invokeMethod;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEscapedPartialQuery);
  spszEscapedPartialQuery._cchStringData = -1LL;
  spszEscapedPartialQuery._cchStringDataCapacity = -1LL;
  v11 = UrlEncode(pszPartialQuery, &spszEscapedPartialQuery._pszStringData);
  if ( v11 >= 0 )
  {
    memset(&spszQueryString, 0, sizeof(spszQueryString));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            &spszQueryString,
            (wchar_t *)L"QS=%s&PQ=%s&SC=%d-%d&SP=%d&SK=%s&CVID=%s",
            L"n",
            spszEscapedPartialQuery._pszStringData,
            uNumSuggestionsShown,
            uMaxQueryLengthWithSuggestion,
            -1,
            pszStatus,
            pszConversationId);
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
              &spszQueryString,
              L"&form=WB%s%s",
              c_rgQuerySourceCodes[v9],
              c_rgInvokeMethodCodes[v10]);
      if ( v11 >= 0 )
      {
        pszStringData = spszQueryString._pszStringData;
        memset(&spszQueryString, 0, sizeof(spszQueryString));
        *ppszQueryString = pszStringData;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszQueryString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszEscapedPartialQuery);
  return (unsigned int)v11;
}
