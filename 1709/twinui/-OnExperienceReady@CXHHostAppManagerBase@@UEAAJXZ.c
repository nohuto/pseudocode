/*
 * XREFs of ?OnExperienceReady@CXHHostAppManagerBase@@UEAAJXZ @ 0x1804A0130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x18Bu,
    "shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    v1);
  return v2;
}
