/*
 * XREFs of _lambda_a80d07c893c78c85fc1524f3f27976d6_::operator() @ 0x180030F70
 * Callers:
 *     ReadStateContainerValue @ 0x1800317A0 (ReadStateContainerValue.c)
 * Callees:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800310BC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_a80d07c893c78c85fc1524f3f27976d6_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  int Setting; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v6 = 1414LL;
    goto LABEL_13;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    Setting = -2147024809;
    v6 = 1415LL;
    goto LABEL_13;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    Setting = -2147024809;
    v6 = 1416LL;
    goto LABEL_13;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v6 = 1417LL;
    goto LABEL_13;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    Setting = -2147024809;
    v6 = 1418LL;
    goto LABEL_13;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  result = 2147942522LL;
  if ( Setting == -2147024774 )
    return result;
  if ( Setting < 0 )
  {
    v6 = 1425LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)Setting,
      v7);
    return (unsigned int)Setting;
  }
  return 0LL;
}
