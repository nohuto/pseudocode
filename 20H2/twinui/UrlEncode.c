/*
 * XREFs of UrlEncode @ 0x1803E17DC
 * Callers:
 *     ?s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z @ 0x1801A2818 (-s_GetUserAgentString@CConnectedSearchTransport@@SAJPEAPEAG@Z.c)
 *     ?SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x1801A7180 (-SerializeDirectQuery@QueryStringSerializer@@YAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2P.c)
 *     ?SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A7330 (-SerializeGPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z @ 0x1801A7410 (-SerializePerfPing@QueryStringSerializer@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG@Z @ 0x1801A74F0 (-SerializeSuggestion@QueryStringSerializer@@YAJPEBGW4QUERY_SOURCE@@0PEAUIObjectArray@@II0PEAPEAG.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     WideStrToUrlEncode @ 0x1803E1840 (WideStrToUrlEncode.c)
 */

HRESULT __fastcall UrlEncode(const WCHAR *a1, LPWSTR *a2)
{
  HRESULT result; // eax
  CHAR psz[2096]; // [rsp+20h] [rbp-848h] BYREF

  *a2 = 0LL;
  result = WideStrToUrlEncode(a1);
  if ( result >= 0 )
    return SHStrDupA(psz, a2);
  return result;
}
