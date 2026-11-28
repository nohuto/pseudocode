/*
 * XREFs of DuplicateStateContainerHandle @ 0x1800605F0
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DC164 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18006064C (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D9BD4 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateContainer *__fastcall DuplicateStateContainerHandle(StateContainer *a1)
{
  struct StateContainer *v1; // rdi
  int v2; // eax
  unsigned int v3; // r8d
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateContainer *v8; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  if ( !a1 )
  {
    v4 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x516,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070006LL);
LABEL_7:
    if ( (v4 & 0x1FFF0000) != 0x70000 )
    {
      wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0x51F, v3, (const char *)(unsigned int)v4, v6);
      __debugbreak();
    }
    goto LABEL_5;
  }
  v8 = 0LL;
  v2 = StateContainer::DuplicateObject(a1, &v8);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x519,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
  }
  else
  {
    v1 = v8;
    v4 = 0;
  }
  if ( v4 < 0 )
    goto LABEL_7;
LABEL_5:
  SetLastError_0((unsigned __int16)v4);
  return v1;
}
