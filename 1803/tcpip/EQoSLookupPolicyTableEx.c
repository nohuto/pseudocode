/*
 * XREFs of EQoSLookupPolicyTableEx @ 0x1C013A9F0
 * Callers:
 *     EQoSpLookupOrCreatePolicyTable @ 0x1C013BFF8 (EQoSpLookupOrCreatePolicyTable.c)
 *     EQoSpMergePolicyTableList @ 0x1C013C070 (EQoSpMergePolicyTableList.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C013C2B4 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpProcessPolicyChange @ 0x1C013CB10 (EQoSpProcessPolicyChange.c)
 *     EQoSpTrimUserPolicyList @ 0x1C013D898 (EQoSpTrimUserPolicyList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01421D0 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x1C01423B8 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSpPolicyUDPPartialMatchByType @ 0x1C014241C (EQoSpPolicyUDPPartialMatchByType.c)
 *     EQoSpBuildFinalTables @ 0x1C020BDFC (EQoSpBuildFinalTables.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSLookupPolicyTableEx(_QWORD *a1, void *a2, _QWORD *a3)
{
  _QWORD *result; // rax
  _QWORD *i; // rbx
  void *v8; // rcx

  if ( a3 )
    *a3 = 0LL;
  if ( a2 )
  {
    for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
    {
      v8 = (void *)i[4];
      if ( !v8 )
        break;
      if ( RtlEqualSid(v8, a2) )
        return i;
    }
    if ( a3 )
      *a3 = i;
    return 0LL;
  }
  result = (_QWORD *)a1[1];
  if ( result == a1 || result[4] )
  {
    if ( a3 )
      *a3 = a1;
    return 0LL;
  }
  return result;
}
