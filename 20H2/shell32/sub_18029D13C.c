/*
 * XREFs of sub_18029D13C @ 0x18029D13C
 * Callers:
 *     sub_18029C088 @ 0x18029C088 (sub_18029C088.c)
 * Callees:
 *     sub_18004E450 @ 0x18004E450 (sub_18004E450.c)
 *     sub_18029D0CC @ 0x18029D0CC (sub_18029D0CC.c)
 *     sub_18029D1B0 @ 0x18029D1B0 (sub_18029D1B0.c)
 */

__int64 __fastcall sub_18029D13C(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // r8
  __int64 result; // rax

  if ( sub_18004E450(a2, &xmmword_1806263A0) )
    goto LABEL_4;
  result = sub_18029D0CC(a1 + 8, a2);
  if ( (_DWORD)result != -2147467262 )
    return result;
  a1 += 80LL;
  if ( !sub_18004E450(a2, &xmmword_18060E228) )
    return sub_18029D1B0(a1 + 8, a2);
LABEL_4:
  *v4 = a1;
  return 0LL;
}
