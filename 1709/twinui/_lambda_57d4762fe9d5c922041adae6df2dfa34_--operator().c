/*
 * XREFs of _lambda_57d4762fe9d5c922041adae6df2dfa34_::operator() @ 0x1801FA674
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34___::Run @ 0x1801FB350 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_57d4762fe9d5c922041adae6df2dfa34___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801FB530 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x180202F4C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 */

void __fastcall lambda_57d4762fe9d5c922041adae6df2dfa34_::operator()(CAuthenticationManager **a1)
{
  CAuthenticationManager *v2; // rcx
  signed int AuthContext; // eax
  const _EVENT_DESCRIPTOR *v4; // rdx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszToken; // [rsp+40h] [rbp-28h] BYREF

  memset(&spszToken, 0, sizeof(spszToken));
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationStarted);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
  v2 = *a1;
  spszToken._cchStringData = -1LL;
  spszToken._cchStringDataCapacity = -1LL;
  AuthContext = CAuthenticationManager::_GetAuthContext(v2, &spszToken._pszStringData);
  if ( AuthContext < 0 )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationGettingTokenFailure;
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
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 0x40) == 0 )
      goto LABEL_12;
    v4 = &ConnectedSearch_AuthenticationFailure;
LABEL_11:
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, v4, AuthContext);
    goto LABEL_12;
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
    goto LABEL_14;
  McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationSuccess);
LABEL_12:
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_AuthenticationStopped);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszToken);
}
