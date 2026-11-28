/*
 * XREFs of ?StopListeningForAppStateChanges@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804A0240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXHHostAppManagerBase::StopListeningForAppStateChanges(CXHHostAppManagerBase *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)this->m_appArgument._cchStringDataCapacity + 32LL))(this->m_appArgument._cchStringDataCapacity);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x171u,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v1);
  return v2;
}
