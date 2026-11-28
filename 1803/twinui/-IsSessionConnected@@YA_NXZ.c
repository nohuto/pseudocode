/*
 * XREFs of ?IsSessionConnected@@YA_NXZ @ 0x180399B58
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003E710 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180399CB0 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180399B1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsSessionConnected(void)
{
  char v0; // bl
  void *v1; // rdx
  __int64 v2; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v5; // [rsp+40h] [rbp+8h] BYREF
  PVOID pMemory; // [rsp+48h] [rbp+10h] BYREF

  pMemory = 0LL;
  v0 = 1;
  if ( WTSQuerySessionInformationW(0LL, 0xFFFFFFFF, WTSConnectState, (LPWSTR *)&pMemory, &v5) )
  {
    if ( *(int *)pMemory < 0 )
      goto LABEL_9;
    if ( *(int *)pMemory <= 3 )
      goto LABEL_6;
    if ( *(int *)pMemory > 9 )
    {
LABEL_9:
      wil::details::in1diag3::FailFast_Hr(retaddr, v1, v2, (const char *)0x80070057LL);
      JUMPOUT(0x180399BC1LL);
    }
    v0 = 0;
  }
LABEL_6:
  if ( pMemory )
    WTSFreeMemory(pMemory);
  return v0;
}
