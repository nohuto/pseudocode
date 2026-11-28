/*
 * XREFs of ?OnExperienceReady@CXHHostAppManagerBase@@UEAAJXZ @ 0x180449BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceReady(CXHHostAppManagerBase *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (*(__int64 (__fastcall **)(bool *))(*(_QWORD *)&this[-1].m_destroyBackgroundWindowOnExit + 48LL))(&this[-1].m_destroyBackgroundWindowOnExit);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x19Eu, "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp", v1);
  return v2;
}
