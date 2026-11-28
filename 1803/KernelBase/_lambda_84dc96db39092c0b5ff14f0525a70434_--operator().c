/*
 * XREFs of _lambda_84dc96db39092c0b5ff14f0525a70434_::operator() @ 0x180065444
 * Callers:
 *     WriteStateContainerValue @ 0x1800653A0 (WriteStateContainerValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18002C4BC (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002CF08 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall lambda_84dc96db39092c0b5ff14f0525a70434_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  size_t v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v8 = -2147024890;
    v10 = 1447LL;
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
    v10 = 1448LL;
    goto LABEL_9;
  }
  if ( !**(_QWORD **)(a1 + 16) && (v5 != 13 || **(_DWORD **)(a1 + 24)) )
  {
    v8 = -2147024809;
    v10 = 1449LL;
    goto LABEL_9;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v12) = **(_DWORD **)(a1 + 24);
    v8 = StateContainer::WriteSetting(
           **(_QWORD **)a1,
           **(const unsigned __int16 ***)(a1 + 32),
           **(_DWORD **)(a1 + 8),
           **(const void ***)(a1 + 16),
           v12,
           **(_QWORD ***)(a1 + 40));
    if ( v8 >= 0 )
      return 0LL;
    v10 = 1454LL;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5AB,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
