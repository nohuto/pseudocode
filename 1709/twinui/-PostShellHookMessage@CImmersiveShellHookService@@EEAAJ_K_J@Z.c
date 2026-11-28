/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18002D070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        WPARAM msg,
        LPARAM msgParam)
{
  __int64 v3; // rbx
  const unsigned __int64 *v4; // r9
  __int64 v5; // r10
  WPARAM *p_wParam; // r11
  __int64 v7; // rdx
  HWND *ptr; // rcx
  __int64 shellHookMessage; // rdx
  __int64 (__fastcall *v11)(CImmersiveWindowMessageService *, UINT, WPARAM, LPARAM); // rax
  WPARAM wParam; // [rsp+48h] [rbp+10h] BYREF

  wParam = msg;
  v3 = 0LL;
  v4 = s_rgShellHookBitArray;
  v5 = 0LL;
  p_wParam = &wParam;
  v7 = 0LL;
  while ( (unsigned __int64)(v7 >> 3) < 0x2E )
  {
    if ( *v4 == *p_wParam )
    {
      v3 |= 1LL << (v7 >> 3);
      ++v4;
      v7 += 8LL;
LABEL_13:
      ++p_wParam;
      v5 += 8LL;
      goto LABEL_6;
    }
    if ( *v4 >= *p_wParam )
      goto LABEL_13;
    ++v4;
    v7 += 8LL;
LABEL_6:
    if ( (unsigned int)(v5 >> 3) )
      break;
  }
  if ( (this->_ullNotifyMask & v3) != 0 )
  {
    ptr = (HWND *)this->_spWindowMsgService.ptr_;
    if ( ptr )
    {
      shellHookMessage = this->_shellHookMessage;
      v11 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, UINT, WPARAM, LPARAM))*((_QWORD *)*ptr + 6);
      if ( v11 == CImmersiveWindowMessageService::PostMessageW )
        PostMessageW(ptr[19], shellHookMessage, wParam, msgParam);
      else
        v11((CImmersiveWindowMessageService *)ptr, shellHookMessage, wParam, msgParam);
    }
  }
  return 0LL;
}
