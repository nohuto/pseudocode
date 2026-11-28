/*
 * XREFs of _lambda_24a93adca4f78f1d8ceca287db5f9e42_::operator() @ 0x18002ADD0
 * Callers:
 *     ReadStateContainerValue @ 0x18002ACF0 (ReadStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002CCA8 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_24a93adca4f78f1d8ceca287db5f9e42_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  int Setting; // ebx
  __int64 result; // rax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    Setting = -2147024890;
    v6 = 1404LL;
    goto LABEL_13;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    Setting = -2147024809;
    v6 = 1405LL;
    goto LABEL_13;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    Setting = -2147024809;
    v6 = 1406LL;
    goto LABEL_13;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    Setting = -2147024809;
    v6 = 1407LL;
    goto LABEL_13;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    Setting = -2147024809;
    v6 = 1408LL;
    goto LABEL_13;
  }
  Setting = StateContainer::ReadSetting(**(StateContainer ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  result = 2147942522LL;
  if ( Setting == -2147024774 )
    return result;
  if ( Setting < 0 )
  {
    v6 = 1415LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)Setting);
    return (unsigned int)Setting;
  }
  return 0LL;
}
