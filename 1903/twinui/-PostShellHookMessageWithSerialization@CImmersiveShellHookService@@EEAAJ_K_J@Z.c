/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180068DA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM msg,
        LPARAM msgParam)
{
  __int64 v3; // r9
  const unsigned __int64 *v5; // r10
  __int64 v6; // rdx
  WPARAM *p_wParam; // r11
  __int64 v8; // r8
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = msg;
  v3 = 0LL;
  if ( !this->_hwndMsgSource )
  {
    ((void (__fastcall *)(CImmersiveShellHookService *))this->PostShellHookMessage)(this);
    return 0LL;
  }
  v5 = s_rgShellHookBitArray;
  v6 = 0LL;
  p_wParam = &wParam;
  v8 = 0LL;
  while ( (unsigned __int64)(v8 >> 3) < 0x2E )
  {
    if ( *v5 == *p_wParam )
    {
      v3 |= 1LL << (v8 >> 3);
      ++v5;
      v8 += 8LL;
LABEL_12:
      ++p_wParam;
      v6 += 8LL;
      goto LABEL_7;
    }
    if ( *v5 >= *p_wParam )
      goto LABEL_12;
    ++v5;
    v8 += 8LL;
LABEL_7:
    if ( (unsigned int)(v6 >> 3) )
      break;
  }
  if ( (this->_ullNotifyMask & v3) != 0 )
    PostMessageW(this->_hwndMsgSource, this->_shellHookMessage, wParam, msgParam);
  return 0LL;
}
