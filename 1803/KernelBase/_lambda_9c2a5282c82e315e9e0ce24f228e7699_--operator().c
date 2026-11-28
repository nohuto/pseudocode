/*
 * XREFs of _lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator() @ 0x180064AC4
 * Callers:
 *     WriteStateAtomValue @ 0x180064A30 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BF2C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18002C4BC (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ecx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v8 = -2147024890;
    v10 = 1749LL;
    goto LABEL_11;
  }
  v5 = **(_DWORD **)(a1 + 8);
  if ( (unsigned int)(v5 - 1) > 0x25 )
  {
    v8 = -2147024809;
    v10 = 1750LL;
    goto LABEL_11;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v8 = -2147024809;
    v10 = 1751LL;
    goto LABEL_11;
  }
  v6 = SettingsTypeSystem::ValidateType(v5, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v8 = StateAtom::WriteSetting(
         **(_QWORD **)a1,
         **(const unsigned __int16 ***)(a1 + 32),
         **(_DWORD **)(a1 + 8),
         **(_DWORD **)(a1 + 24),
         **(void ***)(a1 + 16));
  result = 2147942561LL;
  if ( v8 != -2147024735 )
  {
    if ( v8 >= 0 )
      return 0LL;
    v10 = 1759LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  return result;
}
