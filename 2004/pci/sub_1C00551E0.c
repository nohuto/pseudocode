/*
 * XREFs of sub_1C00551E0 @ 0x1C00551E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C006A4C4 @ 0x1C006A4C4 (sub_1C006A4C4.c)
 */

__int64 __fastcall sub_1C00551E0(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _QWORD *a5)
{
  __int64 v6; // rax
  __int64 result; // rax

  if ( a4 < 0x50u )
    return 3221225473LL;
  v6 = *(_QWORD *)(a1 + 200);
  if ( !v6 || !*(_WORD *)(v6 + 376) )
    return 3221225485LL;
  result = sub_1C006A4C4(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    *a5 = 65616LL;
    a5[2] = sub_1C0001650;
    a5[3] = sub_1C0001640;
    a5[5] = sub_1C0026590;
    a5[4] = sub_1C0026600;
    a5[6] = sub_1C006AA40;
    a5[7] = sub_1C003E130;
    a5[8] = sub_1C006A830;
    a5[9] = sub_1C006AAE0;
    result = 0LL;
    a5[1] = a1;
  }
  return result;
}
