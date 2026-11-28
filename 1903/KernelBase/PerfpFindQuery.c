/*
 * XREFs of PerfpFindQuery @ 0x1800ED554
 * Callers:
 *     PerfpEndQuery @ 0x1800ED128 (PerfpEndQuery.c)
 *     PerfpGetOrCreateQuery @ 0x1800ED6F4 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PerfpFindQuery(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 136);
  for ( i = *(_QWORD **)(a1 + 136); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    if ( i[4] == *a2 )
      break;
  }
  return i;
}
