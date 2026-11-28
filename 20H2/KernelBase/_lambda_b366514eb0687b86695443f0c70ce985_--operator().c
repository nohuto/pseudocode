/*
 * XREFs of _lambda_b366514eb0687b86695443f0c70ce985_::operator() @ 0x1800060A4
 * Callers:
 *     EnumerateStateAtomValues @ 0x180005C00 (EnumerateStateAtomValues.c)
 * Callees:
 *     ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180006144 (-EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_b366514eb0687b86695443f0c70ce985_::operator()(__int64 a1)
{
  unsigned int *v1; // r8
  struct tag_STATE_ENUM_ITEM *v2; // rdx
  unsigned int v3; // ebx
  __int64 result; // rax
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-18h]
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v3 = -2147024890;
    v5 = 1950LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      v6);
    return v3;
  }
  v1 = **(unsigned int ***)(a1 + 8);
  if ( !v1 )
  {
    v3 = -2147024809;
    v5 = 1951LL;
    goto LABEL_15;
  }
  if ( *v1 && !**(_QWORD **)(a1 + 16) )
  {
    v3 = -2147024809;
    v5 = 1952LL;
    goto LABEL_15;
  }
  v2 = **(struct tag_STATE_ENUM_ITEM ***)(a1 + 16);
  if ( v2 && !*v1 )
  {
    v3 = -2147024809;
    v5 = 1953LL;
    goto LABEL_15;
  }
  v3 = StateAtom::EnumerateSettingNodes(**(StateAtom ***)a1, v2, v1);
  result = 2147942522LL;
  if ( v3 == -2147024774 )
    return result;
  if ( (v3 & 0x80000000) == 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x7A7,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v3,
    (int)"EnumerateSettingNodes",
    v7);
  return v3;
}
