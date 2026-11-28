/*
 * XREFs of EQoSpLookupNetPolicyByCookie @ 0x1C016F8CC
 * Callers:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C016E9C0 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C016EDE8 (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C016F0BC (EQoSUpdateActiveStoreNetPolicy.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall EQoSpLookupNetPolicyByCookie(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rcx
  _QWORD *i; // rax

  v3 = (_QWORD *)(a1 + 40);
  for ( i = (_QWORD *)*v3; ; i = (_QWORD *)*i )
  {
    if ( i == v3 )
      return 0LL;
    if ( a2 == i[2] && a3 == i )
      break;
  }
  return i + 5;
}
