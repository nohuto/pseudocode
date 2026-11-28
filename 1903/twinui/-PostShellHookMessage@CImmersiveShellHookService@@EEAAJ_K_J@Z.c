/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180069070
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        unsigned __int64 msg,
        __int64 msgParam)
{
  __int64 v3; // rbx
  const unsigned __int64 *v4; // r9
  __int64 v5; // r10
  unsigned __int64 *v6; // r11
  __int64 v7; // rdx
  IImmersiveWindowMessageService *ptr; // rcx
  unsigned __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = msg;
  v3 = 0LL;
  v4 = s_rgShellHookBitArray;
  v5 = 0LL;
  v6 = &v11;
  v7 = 0LL;
  while ( (unsigned __int64)(v7 >> 3) < 0x2E )
  {
    if ( *v4 == *v6 )
    {
      v3 |= 1LL << (v7 >> 3);
      ++v4;
      v7 += 8LL;
LABEL_12:
      ++v6;
      v5 += 8LL;
      goto LABEL_6;
    }
    if ( *v4 >= *v6 )
      goto LABEL_12;
    ++v4;
    v7 += 8LL;
LABEL_6:
    if ( (unsigned int)(v5 >> 3) )
      break;
  }
  if ( (this->_ullNotifyMask & v3) != 0 )
  {
    ptr = this->_spWindowMsgService.ptr_;
    if ( ptr )
      ptr->PostMessageW(ptr, this->_shellHookMessage, v11, msgParam);
  }
  return 0LL;
}
