/*
 * XREFs of _lambda_5e23340437f7c181cf4480c141179df8_::operator() @ 0x1801B6504
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e23340437f7c181cf4480c141179df8___::Run @ 0x1801B8040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e23340437f7c181cf4480c141179df8___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BF610 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_5e23340437f7c181cf4480c141179df8_::operator()(
        CConnectedSearchTransport *a1,
        __int64 a2,
        const _GUID *a3)
{
  int v3; // eax
  const _GUID *v4; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszSIDCookieValue; // [rsp+20h] [rbp-28h] BYREF

  memset(&spszSIDCookieValue, 0, sizeof(spszSIDCookieValue));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationStarted, a3);
  v3 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v3 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x40) != 0 )
      McTemplateU0q(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_UnAuthenticationFailure,
        (const _GUID *)(unsigned int)v3);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) == 0 )
      goto LABEL_10;
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared, v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectedSearch_UnAuthenticationStopped, v4);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszSIDCookieValue);
}
