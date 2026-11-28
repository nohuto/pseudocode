/*
 * XREFs of _lambda_5239fc0cb30d86360f13cc2bce84af70_::operator() @ 0x18008DD88
 * Callers:
 *     CommitStateAtom @ 0x1800D9530 (CommitStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800DC1F4 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 */

__int64 __fastcall lambda_5239fc0cb30d86360f13cc2bce84af70_::operator()(__int64 a1)
{
  const struct StateContainer *v1; // rdx
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( **(_QWORD **)a1 && (v1 = **(const struct StateContainer ***)(a1 + 8)) != 0LL )
  {
    v2 = StateAtom::Commit(**(StateAtom ***)a1, v1, **(const unsigned __int16 ***)(a1 + 16));
    if ( v2 >= 0 )
      return 0LL;
    v3 = 1896LL;
  }
  else
  {
    v2 = -2147024890;
    v3 = 1893LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
