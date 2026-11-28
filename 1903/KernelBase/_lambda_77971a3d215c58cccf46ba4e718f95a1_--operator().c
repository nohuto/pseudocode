/*
 * XREFs of _lambda_77971a3d215c58cccf46ba4e718f95a1_::operator() @ 0x18008D770
 * Callers:
 *     WriteStateContainerValue @ 0x180009920 (WriteStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180027C84 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18008FE10 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_77971a3d215c58cccf46ba4e718f95a1_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 1461LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v8 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v8 - 1) > 0x25 )
  {
    v5 = -2147024809;
    v6 = 1462LL;
    goto LABEL_3;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v8 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v5 = -2147024809;
    v6 = 1463LL;
    goto LABEL_3;
  }
  v9 = SettingsTypeSystem::ValidateType(v8, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v5 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 32),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_DWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 40));
    if ( v5 < 0 )
    {
      v6 = 1468LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
