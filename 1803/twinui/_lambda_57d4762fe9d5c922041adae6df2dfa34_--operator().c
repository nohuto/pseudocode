/*
 * XREFs of _lambda_57d4762fe9d5c922041adae6df2dfa34_::operator() @ 0x180144598
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34___::Run @ 0x180145860 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180145AF4 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_57d4762fe9d5c922041adae6df2dfa34_::operator()(CAuthenticationManager **a1)
{
  CAuthenticationManager *v2; // rcx
  int AuthContext; // eax
  void *v4; // rdx
  int v5; // [rsp+28h] [rbp-40h]
  unsigned __int16 *v6; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationStarted);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
  v2 = *a1;
  v7 = -1LL;
  v8 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &v6);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  v5 = 0;
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_QWORD *)*a1 + 2), 3LL, L"GET", v6, 0LL, v5, 0LL, 0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v4, AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationSuccess);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationStopped);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v6);
}
