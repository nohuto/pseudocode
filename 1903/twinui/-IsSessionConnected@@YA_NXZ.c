/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x180058638
 * Callers:
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800586B0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18006ABB0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180113BB8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall IsSessionConnected()
{
  char v0; // bl
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int bytesReturned; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<enum _WTS_CONNECTSTATE_CLASS *,void (__cdecl*)(void *),&WTSFreeMemory,wistd::integral_constant<unsigned __int64,0>,enum _WTS_CONNECTSTATE_CLASS *,enum _WTS_CONNECTSTATE_CLASS *,0,std::nullptr_t> > > sessionConnectState; // [rsp+48h] [rbp+10h] BYREF

  sessionConnectState.m_ptr = 0LL;
  v0 = 1;
  if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&sessionConnectState, &bytesReturned) )
  {
    if ( *(int *)sessionConnectState.m_ptr < 0 )
      goto LABEL_9;
    if ( *(int *)sessionConnectState.m_ptr <= 3 )
      goto LABEL_4;
    if ( *(int *)sessionConnectState.m_ptr > 9 )
    {
LABEL_9:
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        0x30u,
        "shell\\twinui\\windowmessageservice\\lib\\sessionidledetector.cpp",
        -2147024809);
      JUMPOUT(0x1800FBA20LL);
    }
    v0 = 0;
  }
LABEL_4:
  if ( sessionConnectState.m_ptr )
    WTSFreeMemory(sessionConnectState.m_ptr);
  return v0;
}
