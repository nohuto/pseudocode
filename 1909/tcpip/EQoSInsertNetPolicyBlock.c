/*
 * XREFs of EQoSInsertNetPolicyBlock @ 0x1C016E604
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C016DC90 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F0BC (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C016FC64 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C0231B40 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     EQoSCompareNetPolicyPriority @ 0x1C016DA04 (EQoSCompareNetPolicyPriority.c)
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rbx
  int v5; // ecx
  __int64 v6; // rax
  _QWORD *result; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    v5 = *(_DWORD *)(i[2] + 36LL);
    v6 = a2[2];
    if ( v5 <= *(_DWORD *)(v6 + 36)
      && (v5 < *(_DWORD *)(v6 + 36)
       || !(unsigned int)EQoSCompareNetPolicyPriority(1, (__int64)(a2 + 5), (__int64)(i + 5), &v8)) )
    {
      break;
    }
  }
  result = (_QWORD *)i[1];
  if ( (_QWORD *)*result != i )
    __fastfail(3u);
  *a2 = i;
  a2[1] = result;
  *result = a2;
  i[1] = a2;
  return result;
}
