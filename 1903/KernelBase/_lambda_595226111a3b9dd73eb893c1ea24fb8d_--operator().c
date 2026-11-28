/*
 * XREFs of _lambda_595226111a3b9dd73eb893c1ea24fb8d_::operator() @ 0x18008D514
 * Callers:
 *     GetStateRootFolder @ 0x18007C060 (GetStateRootFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18007D964 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 */

__int64 __fastcall lambda_595226111a3b9dd73eb893c1ea24fb8d_::operator()(__int64 a1)
{
  int StateRootFolder; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  unsigned int *v4; // r8
  char *v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    StateRootFolder = -2147024890;
    v2 = 402LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootFolder);
    return (unsigned int)StateRootFolder;
  }
  v4 = **(unsigned int ***)(a1 + 8);
  if ( !v4 )
  {
    StateRootFolder = -2147024809;
    v2 = 403LL;
    goto LABEL_3;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 16) )
  {
    StateRootFolder = -2147024809;
    v2 = 406LL;
    goto LABEL_3;
  }
  v5 = **(char ***)(a1 + 16);
  if ( v5 && !*v4 )
  {
    StateRootFolder = -2147024809;
    v2 = 409LL;
    goto LABEL_3;
  }
  StateRootFolder = StateSpace::GetStateRootFolder(**(StateSpace ***)a1, v5, v4);
  result = 2147942522LL;
  if ( StateRootFolder != -2147024774 )
  {
    if ( StateRootFolder < 0 )
    {
      v2 = 415LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
