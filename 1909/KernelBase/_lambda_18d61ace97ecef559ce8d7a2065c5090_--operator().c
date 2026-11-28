/*
 * XREFs of _lambda_18d61ace97ecef559ce8d7a2065c5090_::operator() @ 0x18008D8C0
 * Callers:
 *     ReadStateContainerValue @ 0x180009C80 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180027734 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_18d61ace97ecef559ce8d7a2065c5090_::operator()(__int64 a1)
{
  int Setting; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  enum tag_STATE_VALUE_TYPE *v4; // r10
  unsigned int *v5; // r8
  unsigned __int8 *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v2 = 1414LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)Setting);
    return (unsigned int)Setting;
  }
  v4 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v4 )
  {
    Setting = -2147024809;
    v2 = 1415LL;
    goto LABEL_3;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    Setting = -2147024809;
    v2 = 1416LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v2 = 1417LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int8 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    Setting = -2147024809;
    v2 = 1418LL;
    goto LABEL_3;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 32), v4, v6, v5);
  result = 2147942522LL;
  if ( Setting != -2147024774 )
  {
    result = 2147946712LL;
    if ( Setting != -2147020584 )
    {
      if ( Setting < 0 )
      {
        v2 = 1428LL;
        goto LABEL_3;
      }
      return 0LL;
    }
  }
  return result;
}
