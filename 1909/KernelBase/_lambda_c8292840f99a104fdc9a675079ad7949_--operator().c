/*
 * XREFs of _lambda_c8292840f99a104fdc9a675079ad7949_::operator() @ 0x18008E404
 * Callers:
 *     WriteStateAtomValue @ 0x180009A30 (WriteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180027E64 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 */

__int64 __fastcall lambda_c8292840f99a104fdc9a675079ad7949_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 result; // rax
  int v8; // ecx
  int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v5 = -2147024890;
    v6 = 1763LL;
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
    v6 = 1764LL;
    goto LABEL_3;
  }
  if ( !**(_QWORD **)(a1 + 16) )
  {
    v5 = -2147024809;
    v6 = 1765LL;
    goto LABEL_3;
  }
  v9 = SettingsTypeSystem::ValidateType(v8, **(_DWORD **)(a1 + 24), a3, a4, v11);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v5 = StateAtom::WriteSetting(
           **(_QWORD **)a1,
           **(const unsigned __int16 ***)(a1 + 32),
           **(_DWORD **)(a1 + 8),
           **(_DWORD **)(a1 + 24),
           **(void ***)(a1 + 16));
    result = 2147942561LL;
    if ( v5 != -2147024735 )
    {
      if ( v5 < 0 )
      {
        v6 = 1773LL;
        goto LABEL_3;
      }
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  return result;
}
