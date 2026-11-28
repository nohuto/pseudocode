/*
 * XREFs of sub_1C0017660 @ 0x1C0017660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004CA4 @ 0x1C0004CA4 (sub_1C0004CA4.c)
 */

char sub_1C0017660()
{
  _QWORD *i; // r8
  _QWORD *v1; // rcx

  for ( i = qword_1C0035900; ; i = (_QWORD *)*i )
  {
    if ( !i )
      return 1;
    v1 = (_QWORD *)i[2];
    if ( v1 )
      break;
LABEL_6:
    ;
  }
  while ( v1[18] || *(_QWORD *)(*(_QWORD *)(v1[17] + 32LL) + 80LL) )
  {
    v1 = (_QWORD *)sub_1C0004CA4(v1);
    if ( !v1 )
      goto LABEL_6;
  }
  return 0;
}
