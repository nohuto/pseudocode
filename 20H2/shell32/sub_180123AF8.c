/*
 * XREFs of sub_180123AF8 @ 0x180123AF8
 * Callers:
 *     sub_1801226FC @ 0x1801226FC (sub_1801226FC.c)
 *     sub_180122B54 @ 0x180122B54 (sub_180122B54.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120B04 @ 0x180120B04 (sub_180120B04.c)
 *     sub_1801220FC @ 0x1801220FC (sub_1801220FC.c)
 */

__int64 *__fastcall sub_180123AF8(_QWORD *a1, __int64 *a2, const WCHAR *a3)
{
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 i; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx

  v6 = sub_180120B04();
  v7 = 2 * (v6 & a1[6]);
  for ( i = *(_QWORD *)(a1[3] + 16 * (v6 & a1[6])); ; i = *(_QWORD *)i )
  {
    v9 = a1[3];
    v10 = a1[1];
    if ( *(_QWORD *)(v9 + 8 * v7) == v10 )
      v11 = a1[1];
    else
      v11 = **(_QWORD **)(v9 + 8 * v7 + 8);
    if ( i == v11 )
    {
      *a2 = v10;
      return a2;
    }
    if ( !sub_1801220FC(v10, (const WCHAR *)(i + 16), a3) )
      break;
  }
  if ( sub_1801220FC(v12, a3, (const WCHAR *)(i + 16)) )
    i = a1[1];
  *a2 = i;
  return a2;
}
