/*
 * XREFs of _lambda_be20ccb14bbec42b2c808302b88d28cc_::operator() @ 0x18006E998
 * Callers:
 *     WriteStateContainerValue @ 0x18006E8F0 (WriteStateContainerValue.c)
 * Callees:
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030E20 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18006EA3C (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_be20ccb14bbec42b2c808302b88d28cc_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v8 = -2147024890;
    v10 = 1457LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v8 = -2147024809;
    v10 = 1458LL;
    goto LABEL_9;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v5 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v8 = -2147024809;
    v10 = 1459LL;
    goto LABEL_9;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 32),
           **(unsigned int **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_DWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 40));
    if ( v8 >= 0 )
      return 0LL;
    v10 = 1464LL;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5B5,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
