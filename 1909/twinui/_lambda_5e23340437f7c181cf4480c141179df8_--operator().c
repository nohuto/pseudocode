/*
 * XREFs of _lambda_5e23340437f7c181cf4480c141179df8_::operator() @ 0x1801B4F64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5e23340437f7c181cf4480c141179df8___::Run @ 0x1801B6AF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5e23340437f7c181cf4480c141179df8___--Run.c)
 * Callees:
 *     McTemplateU0q @ 0x180022E40 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x1801BE0DC (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

void __fastcall lambda_5e23340437f7c181cf4480c141179df8_::operator()(
        CConnectedSearchTransport *a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  __int64 v4; // r8
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, 24);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_UnAuthenticationStarted, a3);
  v3 = CConnectedSearchTransport::ClearAllCookies(a1);
  if ( v3 < 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x40) != 0 )
      McTemplateU0q(
        (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectedSearch_UnAuthenticationFailure,
        (unsigned int)v3);
  }
  else
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) == 0 )
      goto LABEL_10;
    McTemplateU0(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectedSearch_UnAuthenticationSuccessAllCookiesCleared,
      v4);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectedSearch_UnAuthenticationStopped, v4);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
}
