/*
 * XREFs of _lambda_27863b9acef2cbd1d457e4a16fd27bda_::operator() @ 0x18001789C
 * Callers:
 *     ReadStateContainerValue @ 0x180016220 (ReadStateContainerValue.c)
 * Callees:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180017D1C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_27863b9acef2cbd1d457e4a16fd27bda_::operator()(__int64 a1)
{
  StateContainer *v2; // r10
  enum tag_STATE_VALUE_TYPE *v3; // r8
  unsigned int *v4; // rcx
  unsigned __int8 *v5; // r9
  int Setting; // edi
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = **(StateContainer ***)a1;
  if ( !v2 )
  {
    v8 = -2147024890;
    v9 = 1433LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v8,
      v10);
    return v8;
  }
  v3 = **(enum tag_STATE_VALUE_TYPE ***)(a1 + 8);
  if ( !v3 )
  {
    v8 = -2147024809;
    v9 = 1434LL;
    goto LABEL_15;
  }
  v4 = **(unsigned int ***)(a1 + 16);
  if ( !v4 )
  {
    v8 = -2147024809;
    v9 = 1435LL;
    goto LABEL_15;
  }
  if ( *v4 && !**(_QWORD **)(a1 + 24) )
  {
    v8 = -2147024809;
    v9 = 1436LL;
    goto LABEL_15;
  }
  v5 = **(unsigned __int8 ***)(a1 + 24);
  if ( v5 && !*v4 )
  {
    v8 = -2147024809;
    v9 = 1437LL;
    goto LABEL_15;
  }
  Setting = StateContainer::ReadSetting(v2, **(const unsigned __int16 ***)(a1 + 32), v3, v5, v4);
  result = 2147942522LL;
  if ( Setting != -2147024774 )
  {
    result = 2147946712LL;
    if ( Setting != -2147020584 )
    {
      if ( Setting < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x5A7,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)(unsigned int)Setting,
          (int)"ReadSetting %ws",
          **(const char ***)(a1 + 32));
        return (unsigned int)Setting;
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}
