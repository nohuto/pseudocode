/*
 * XREFs of _lambda_f5591a9c62afdcb9f5360cdfc32fe7da_::operator() @ 0x18008EAA4
 * Callers:
 *     GetHivePath @ 0x1800060E0 (GetHivePath.c)
 * Callees:
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800093E4 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_f5591a9c62afdcb9f5360cdfc32fe7da_::operator()(__int64 a1)
{
  StateSpace *v1; // r10
  int HivePath; // ebx
  __int64 v3; // rdx
  __int64 result; // rax
  unsigned int *v5; // r9
  unsigned __int16 *v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = **(StateSpace ***)a1;
  if ( !v1 )
  {
    HivePath = -2147024890;
    v3 = 749LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)HivePath);
    return (unsigned int)HivePath;
  }
  if ( (unsigned int)(**(_DWORD **)(a1 + 8) - 1) > 3 )
  {
    HivePath = -2147024809;
    v3 = 750LL;
    goto LABEL_3;
  }
  v5 = **(unsigned int ***)(a1 + 16);
  if ( !v5 )
  {
    HivePath = -2147024809;
    v3 = 751LL;
    goto LABEL_3;
  }
  if ( *v5 && !**(_QWORD **)(a1 + 24) )
  {
    HivePath = -2147024809;
    v3 = 754LL;
    goto LABEL_3;
  }
  v6 = **(unsigned __int16 ***)(a1 + 24);
  if ( v6 && !*v5 )
  {
    HivePath = -2147024809;
    v3 = 757LL;
    goto LABEL_3;
  }
  HivePath = StateSpace::GetHivePath(v1, a1, v6, v5);
  result = 2147942522LL;
  if ( HivePath != -2147024774 )
  {
    if ( HivePath < 0 )
    {
      v3 = 763LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  return result;
}
