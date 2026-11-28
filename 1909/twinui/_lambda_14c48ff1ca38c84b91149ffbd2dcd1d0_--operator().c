/*
 * XREFs of _lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator() @ 0x1801B4E4C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___::Run @ 0x1801B6AE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B6DF0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BF15C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator()(
        CAuthenticationManager **a1,
        __int64 a2,
        __int64 a3)
{
  CAuthenticationManager *v4; // rcx
  int AuthContext; // eax
  __int64 v6; // r8
  void *v7; // rdx
  unsigned __int16 *v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationStarted, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  v4 = *a1;
  v9 = -1LL;
  v10 = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v4, &v8);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(*((_QWORD *)*a1 + 2), 3LL, L"GET", v8, 0LL, 0, 0LL, 0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v7, (unsigned int)AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationSuccess, v6);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_AuthenticationStopped, v6);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
}
