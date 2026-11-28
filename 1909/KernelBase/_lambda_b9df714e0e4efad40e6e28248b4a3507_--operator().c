/*
 * XREFs of _lambda_b9df714e0e4efad40e6e28248b4a3507_::operator() @ 0x18008E350
 * Callers:
 *     GetStateRootFolderBase @ 0x180080CA0 (GetStateRootFolderBase.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800812E4 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_b9df714e0e4efad40e6e28248b4a3507_::operator()(__int64 a1)
{
  int StateRootFolderBase; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  char *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateRootFolderBase = -2147024890;
    v2 = 443LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootFolderBase);
    return (unsigned int)StateRootFolderBase;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    StateRootFolderBase = -2147024809;
    v2 = 444LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    StateRootFolderBase = -2147024809;
    v2 = 447LL;
    goto LABEL_3;
  }
  v5 = **(char ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    StateRootFolderBase = -2147024809;
    v2 = 450LL;
    goto LABEL_3;
  }
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( StateRootFolderBase != -2147024774 )
  {
    if ( StateRootFolderBase < 0 )
    {
      v2 = 456LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
