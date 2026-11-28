/*
 * XREFs of _lambda_19aeb7c6973f94cea9c09d7c978b2c3c_::operator() @ 0x18008DA0C
 * Callers:
 *     ReadStateAtomValue @ 0x180009B40 (ReadStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180028584 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 */

__int64 __fastcall lambda_19aeb7c6973f94cea9c09d7c978b2c3c_::operator()(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 result; // rax
  enum tag_STATE_VALUE_TYPE *v4; // r10
  unsigned int *v5; // r8
  unsigned __int8 *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v1 = -2147024890;
    v2 = 1707LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v1);
    return v1;
  }
  v4 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v4 )
  {
    v1 = -2147024809;
    v2 = 1708LL;
    goto LABEL_3;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    v1 = -2147024809;
    v2 = 1709LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    v1 = -2147024809;
    v2 = 1710LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int8 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    v1 = -2147024809;
    v2 = 1711LL;
    goto LABEL_3;
  }
  result = StateAtom::ReadSettingFromAtom(**(_RTL_SRWLOCK ***)a1, **(const unsigned __int16 ***)(a1 + 32), v4, v6, v5);
  v1 = result;
  if ( (_DWORD)result != -2147024774 && (_DWORD)result != -2147024894 )
  {
    if ( (int)result < 0 )
    {
      v2 = 1720LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
