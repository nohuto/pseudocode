/*
 * XREFs of _lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator() @ 0x1801B63EC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___::Run @ 0x1801B8030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_14c48ff1ca38c84b91149ffbd2dcd1d0___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B8340 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_14c48ff1ca38c84b91149ffbd2dcd1d0_::operator()(
        CAuthenticationManager **a1,
        __int64 a2,
        const _GUID *a3)
{
  CAuthenticationManager *v4; // rcx
  int AuthContext; // eax
  const _GUID *v6; // r8
  const _EVENT_DESCRIPTOR *v7; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszToken; // [rsp+40h] [rbp-28h] BYREF

  memset(&spszToken, 0, sizeof(spszToken));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationStarted, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
  v4 = *a1;
  spszToken._cchStringData = -1LL;
  spszToken._cchStringDataCapacity = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v4, &spszToken._pszStringData);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationGettingTokenFailure;
    goto LABEL_11;
  }
  AuthContext = CConnectedSearchTransport::_HttpRequest(
                  (*a1)->_spTransport.ptr_,
                  Authentication,
                  L"GET",
                  spszToken._pszStringData,
                  0LL,
                  Default,
                  0LL,
                  0LL);
  if ( AuthContext < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x40) == 0 )
      goto LABEL_12;
    v7 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v7, (const _GUID *)(unsigned int)AuthContext);
    goto LABEL_12;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
    goto LABEL_14;
  McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationSuccess, v6);
LABEL_12:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationStopped, v6);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
}
