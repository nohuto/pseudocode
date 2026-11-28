/*
 * XREFs of EQoSpPolicyFindExactMatchByType @ 0x1C014BA8C
 * Callers:
 *     EQoSPolicyFindExactMatch @ 0x1C014B780 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     EQoSLookupPolicyTableEx @ 0x1C0143CC8 (EQoSLookupPolicyTableEx.c)
 *     EQoSMatchNetPolicy @ 0x1C0143D60 (EQoSMatchNetPolicy.c)
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rdx
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // r8

  if ( a2 )
    v3 = *(void **)(a1 + 56);
  else
    v3 = 0LL;
  v4 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v3, 0LL);
  if ( !v4 )
    return 0LL;
  v5 = EQoSMatchNetPolicy((__int64)v4, (unsigned __int16 *)a1);
  if ( !v5 )
    return 0LL;
  RoReferenceEx((volatile signed __int32 *)(v5[17] + 32));
  return *(_QWORD *)(v6 + 136);
}
