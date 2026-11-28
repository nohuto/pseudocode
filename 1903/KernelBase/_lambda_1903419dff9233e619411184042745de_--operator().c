/*
 * XREFs of _lambda_1903419dff9233e619411184042745de_::operator() @ 0x18008D0CC
 * Callers:
 *     DeleteStateContainerValue @ 0x180008B00 (DeleteStateContainerValue.c)
 * Callees:
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180009FD4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_1903419dff9233e619411184042745de_::operator()(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1493LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = StateContainer::DeleteSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 8));
  if ( v1 < 0 )
  {
    v2 = 1496LL;
    goto LABEL_3;
  }
  return 0LL;
}
