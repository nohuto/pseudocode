/*
 * XREFs of _lambda_a4e02e672ebba7b3cb5f5619a512348f_::operator() @ 0x18007229C
 * Callers:
 *     WriteStateContainerValue @ 0x1800721F0 (WriteStateContainerValue.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x1800165FC (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041F40 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180072348 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_a4e02e672ebba7b3cb5f5619a512348f_::operator()(__int64 a1)
{
  int v2; // r8d
  int v3; // eax
  unsigned int *v4; // r8
  int v5; // edi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char *v9; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v7 = -2147024890;
    v8 = 1480LL;
LABEL_9:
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
      (void *)0x5CA,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)0x80070057LL,
      (__int64)"IsValueTypeInRange %u",
      v9);
    return v7;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v2 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v7 = -2147024809;
    v8 = 1483LL;
    goto LABEL_9;
  }
  v3 = SettingsTypeSystem::ValidateType(v2, **(_DWORD **)(a1 + 24));
  v4 = *(unsigned int **)(a1 + 8);
  v5 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5CE,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v3,
      (__int64)"ValidateType %ws type %u len %u",
      **(const char ***)(a1 + 32),
      *v4,
      **(_DWORD **)(a1 + 24));
  }
  else
  {
    v5 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 32),
           *v4,
           **(_QWORD **)(a1 + 16),
           **(_DWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 40));
    if ( v5 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x5D2,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5,
      (__int64)"WriteSetting %ws type %u len %u",
      **(const char ***)(a1 + 32),
      **(_DWORD **)(a1 + 8),
      **(_DWORD **)(a1 + 24));
  }
  return (unsigned int)v5;
}
