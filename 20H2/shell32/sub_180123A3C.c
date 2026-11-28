/*
 * XREFs of sub_180123A3C @ 0x180123A3C
 * Callers:
 *     sub_180121F38 @ 0x180121F38 (sub_180121F38.c)
 *     sub_180122784 @ 0x180122784 (sub_180122784.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120A58 @ 0x180120A58 (sub_180120A58.c)
 *     sub_180122070 @ 0x180122070 (sub_180122070.c)
 *     sub_180123000 @ 0x180123000 (sub_180123000.c)
 */

_QWORD *__fastcall sub_180123A3C(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v5; // rbp
  _QWORD *i; // rbx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_180120A58(a1, (__int64)a3) & qword_1806D8BD0;
  for ( i = *(_QWORD **)(qword_1806D8BB8 + 16 * v5); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)*sub_180123000((__int64)&dword_1806D8BA0, &v10, v5) )
    {
      *a2 = qword_1806D8BA8;
      return a2;
    }
    if ( !sub_180122070(v7, i + 2, a3) )
      break;
  }
  if ( sub_180122070(v8, a3, i + 2) )
    i = (_QWORD *)qword_1806D8BA8;
  *a2 = i;
  return a2;
}
