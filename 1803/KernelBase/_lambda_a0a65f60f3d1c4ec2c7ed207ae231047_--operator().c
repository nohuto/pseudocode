/*
 * XREFs of _lambda_a0a65f60f3d1c4ec2c7ed207ae231047_::operator() @ 0x18002B9A8
 * Callers:
 *     ReadStateAtomValue @ 0x18002B790 (ReadStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002BDBC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

int __fastcall lambda_a0a65f60f3d1c4ec2c7ed207ae231047_::operator()(__int64 a1)
{
  enum tag_STATE_VALUE_TYPE *v1; // r10
  unsigned int *v2; // r8
  unsigned __int8 *v3; // r9
  int result; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 1693LL;
    goto LABEL_15;
  }
  v1 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v1 )
  {
    v5 = -2147024809;
    v6 = 1694LL;
    goto LABEL_15;
  }
  v2 = **(unsigned int ***)(a1 + 16);
  if ( !v2 )
  {
    v5 = -2147024809;
    v6 = 1695LL;
    goto LABEL_15;
  }
  if ( *v2 && !**(_QWORD **)(a1 + 24) )
  {
    v5 = -2147024809;
    v6 = 1696LL;
    goto LABEL_15;
  }
  v3 = **(unsigned __int8 ***)(a1 + 24);
  if ( v3 && !*v2 )
  {
    v5 = -2147024809;
    v6 = 1697LL;
    goto LABEL_15;
  }
  result = StateAtom::ReadSettingFromAtom(**(StateAtom ***)a1, **(const unsigned __int16 ***)(a1 + 32), v1, v3, v2);
  v5 = result;
  if ( result != -2147024774 && result != -2147024894 )
  {
    if ( result >= 0 )
      return 0;
    v6 = 1706LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    return v5;
  }
  return result;
}
