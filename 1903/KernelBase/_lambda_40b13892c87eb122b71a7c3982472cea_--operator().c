/*
 * XREFs of _lambda_40b13892c87eb122b71a7c3982472cea_::operator() @ 0x18008D214
 * Callers:
 *     DeleteStateAtomValue @ 0x180009820 (DeleteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x1800780D0 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall lambda_40b13892c87eb122b71a7c3982472cea_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1804LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = StateAtom::DeleteSetting(**(_RTL_SRWLOCK ***)a1, **(const unsigned __int16 ***)(a1 + 8));
  if ( v1 < 0 )
  {
    v2 = 1806LL;
    goto LABEL_3;
  }
  return 0LL;
}
