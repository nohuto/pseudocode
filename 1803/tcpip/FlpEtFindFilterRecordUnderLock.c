/*
 * XREFs of FlpEtFindFilterRecordUnderLock @ 0x1C0078394
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C00782B0 (FlpEdgeTraversalCalloutClassify.c)
 *     FlpEdgeTraversalCalloutNotify @ 0x1C0082020 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     <none>
 */

KSPIN_LOCK *__fastcall FlpEtFindFilterRecordUnderLock(__int64 a1, unsigned __int64 a2)
{
  KSPIN_LOCK *v3; // rcx
  KSPIN_LOCK *result; // rax
  KSPIN_LOCK *v5; // rdx
  KSPIN_LOCK **v6; // r8
  KSPIN_LOCK v7; // rdx

  v3 = &TeredoFilterSet[2 * (((unsigned __int16)a2 + HIWORD(a2) + WORD1(a2) + (unsigned __int64)WORD2(a2)) % 0x82) + 2];
  result = (KSPIN_LOCK *)*v3;
  if ( (KSPIN_LOCK *)*v3 == v3 )
    return 0LL;
  while ( 1 )
  {
    v5 = (KSPIN_LOCK *)*result;
    if ( result[2] == a2 )
      break;
    result = (KSPIN_LOCK *)*result;
    if ( v5 == v3 )
      return 0LL;
  }
  if ( (KSPIN_LOCK *)v5[1] != result || (v6 = (KSPIN_LOCK **)result[1], *v6 != result) )
    __fastfail(3u);
  *v6 = v5;
  v5[1] = (KSPIN_LOCK)v6;
  v7 = *v3;
  if ( *(KSPIN_LOCK **)(*v3 + 8) != v3 )
    __fastfail(3u);
  *result = v7;
  result[1] = (KSPIN_LOCK)v3;
  *(_QWORD *)(v7 + 8) = result;
  *v3 = (KSPIN_LOCK)result;
  return result;
}
