/*
 * XREFs of _lambda_15b3deb1c57536782510178087cb7084_::operator() @ 0x1801444F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084___::Run @ 0x180145850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15b3deb1c57536782510178087cb7084___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x18014C424 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_15b3deb1c57536782510178087cb7084_::operator()(CConnectedSearchTransport *a1)
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 24);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_UnAuthenticationStarted);
  v1 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v1 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_UnAuthenticationFailure, v1);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_UnAuthenticationStopped);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v2);
}
