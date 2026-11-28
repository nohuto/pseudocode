/*
 * XREFs of ?CacheLaunchRequest@CLockScreenInterop@@QEAAJPEAUIUnknown@@@Z @ 0x180157A5C
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::CacheLaunchRequest(CLockScreenInterop *this, IUnknown *cachedRequest)
{
  ILockAppHostLauncherInterop *ptr; // rcx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = this->_lockLauncherInterop.ptr_;
  if ( !ptr )
  {
    v3 = -2147467259;
    v4 = 80;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h", v3);
    return (unsigned int)v3;
  }
  v3 = ptr->QueueLaunchUri(ptr, cachedRequest);
  if ( v3 < 0 )
  {
    v4 = 81;
    goto LABEL_3;
  }
  return 0LL;
}
