/*
 * XREFs of ?StartListeningForAppStateChanges@CXHHostAppManagerBase@@UEAAJXZ @ 0x18044A2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXHHostAppManagerBase::StartListeningForAppStateChanges(CXHHostAppManagerBase *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this->m_appArgument._cchStringDataCapacity + 24LL))(
         this->m_appArgument._cchStringDataCapacity,
         (unsigned __int64)&this->gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_experienceId >> 64));
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x17Bu, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v1);
  return v2;
}
