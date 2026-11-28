/*
 * XREFs of _lambda_15b3deb1c57536782510178087cb7084_::operator() @ 0x1801FA5D0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084___::Run @ 0x1801FB340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180201FA0 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_15b3deb1c57536782510178087cb7084_::operator()(CConnectedSearchTransport *a1)
{
  signed int v1; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSIDCookieValue; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszSIDCookieValue, 0, sizeof(spszSIDCookieValue));
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationStarted);
  v1 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v1 < 0 )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationFailure, v1);
  }
  else
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationStopped);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSIDCookieValue);
}
