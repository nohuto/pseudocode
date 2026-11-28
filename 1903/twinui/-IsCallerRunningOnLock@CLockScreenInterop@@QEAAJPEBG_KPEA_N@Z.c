/*
 * XREFs of ?IsCallerRunningOnLock@CLockScreenInterop@@QEAAJPEBG_KPEA_N@Z @ 0x18015C9C4
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenInterop::IsCallerRunningOnLock(
        CLockScreenInterop *this,
        const wchar_t *aumid,
        unsigned __int64 windowId,
        bool *isCallerOnLock)
{
  ILockAppHostLauncherInterop *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  int callerOnLock; // [rsp+40h] [rbp+8h] BYREF

  *isCallerOnLock = 0;
  ptr = this->_lockLauncherInterop.ptr_;
  if ( ptr )
  {
    v6 = ptr->IsCallerOnLock(ptr, aumid, windowId, &callerOnLock);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x47u, "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h", v6);
      return v7;
    }
    *isCallerOnLock = callerOnLock != 0;
  }
  return 0LL;
}
