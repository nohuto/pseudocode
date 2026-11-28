/*
 * XREFs of UrlEncode @ 0x1804158B8
 * Callers:
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801C1070 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801C57B4 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5964 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801C5A44 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801C5B20 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x18041591C (WideStrToUrlEncode.c)
 */

HRESULT __fastcall UrlEncode(const wchar_t *pszSrc, wchar_t **ppszDest, int a3)
{
  HRESULT result; // eax
  CHAR szEncoded[2096]; // [rsp+20h] [rbp-848h] BYREF

  *ppszDest = 0LL;
  result = WideStrToUrlEncode(pszSrc, szEncoded, a3);
  if ( result >= 0 )
    return SHStrDupA(szEncoded, ppszDest);
  return result;
}
