/*
 * XREFs of ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800DC588
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7A8 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateSubcontainer @ 0x180018660 (CreateStateSubcontainer.c)
 *     CloseStateContainer @ 0x18002FDA0 (CloseStateContainer.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C33E8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::GetNext(WalkStructuredState::Containers *this, void **a2)
{
  __int64 i; // rbx
  HKEY **v5; // rbx
  HKEY *v6; // rdx
  HKEY *v7; // rcx
  HKEY *v8; // r8
  void *StateSubcontainer; // rcx
  const char *v10; // r9
  HKEY *v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  for ( i = *((_QWORD *)this + 2); i; i = *((_QWORD *)this + 2) )
  {
    v5 = *(HKEY ***)(*(_QWORD *)this + 8 * i - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    v7 = *v5;
    if ( v6 )
    {
      StateSubcontainer = (void *)CreateStateSubcontainer((__int64)v7, (__int64)v6[1], 2);
      if ( !StateSubcontainer )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x130,
                 (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
                 v10);
      v12 = v5[2];
      if ( v12 )
        v5[2] = (HKEY *)v12[2];
      *a2 = StateSubcontainer;
      return 0LL;
    }
    if ( v7 )
      CloseStateContainer(v7);
    v8 = v5[1];
    if ( v8 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --*((_QWORD *)this + 2);
  }
  return 0LL;
}
