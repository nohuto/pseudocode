/*
 * XREFs of EQoSpPolicyFindExactMatchByType @ 0x1C01423B8
 * Callers:
 *     EQoSPolicyFindExactMatch @ 0x1C01420C0 (EQoSPolicyFindExactMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     EQoSLookupPolicyTableEx @ 0x1C013A9F0 (EQoSLookupPolicyTableEx.c)
 *     EQoSMatchNetPolicy @ 0x1C013AA84 (EQoSMatchNetPolicy.c)
 */

__int64 __fastcall EQoSpPolicyFindExactMatchByType(__int64 a1, char a2)
{
  void *v3; // rdx
  _QWORD *v4; // rax
  __int64 *v6; // rax
  __int64 v7; // r8

  if ( a2 )
    v3 = *(void **)(a1 + 56);
  else
    v3 = 0LL;
  v4 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, v3, 0LL);
  if ( !v4 )
    return 0LL;
  v6 = EQoSMatchNetPolicy((__int64)v4, (unsigned __int16 *)a1);
  if ( !v6 )
    return 0LL;
  RoReferenceEx((volatile signed __int32 *)(v6[17] + 32));
  return *(_QWORD *)(v7 + 136);
}
