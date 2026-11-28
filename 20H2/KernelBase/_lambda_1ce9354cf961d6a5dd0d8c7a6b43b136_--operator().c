/*
 * XREFs of _lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator() @ 0x180077C7C
 * Callers:
 *     WriteStateAtomValue @ 0x180077BE0 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180018A8C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180077D24 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 */

__int64 __fastcall lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator()(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  _DWORD *v4; // r8
  unsigned int v5; // edi
  __int64 result; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+30h] [rbp-18h]
  int v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v7 = -2147024890;
    v8 = 1789LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v7);
    return v7;
  }
  v2 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v2 - 1) > 0x25 )
  {
    LODWORD(v9) = **(_DWORD **)(a1 + 8);
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6FF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (int)"IsValueTypeInRange %u",
      v9);
    return v7;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v7 = -2147024809;
    v8 = 1792LL;
    goto LABEL_11;
  }
  v3 = SettingsTypeSystem::ValidateType(v2, **(_DWORD **)(a1 + 24));
  v4 = *(_DWORD **)(a1 + 8);
  v5 = v3;
  if ( v3 < 0 )
  {
    v10 = **(_DWORD **)(a1 + 24);
    LODWORD(v9) = *v4;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x703,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      (int)"ValidateType %u len %u",
      v9,
      v10);
    return v5;
  }
  v5 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(_QWORD **)(a1 + 32),
         (unsigned int)*v4,
         **(unsigned int **)(a1 + 24),
         **(_QWORD **)(a1 + 16));
  result = 2147942561LL;
  if ( v5 == -2147024735 )
    return result;
  if ( (v5 & 0x80000000) != 0 )
  {
    v12 = **(_DWORD **)(a1 + 24);
    v11 = **(_DWORD **)(a1 + 8);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x70A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      (int)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      v11,
      v12);
    return v5;
  }
  return 0LL;
}
