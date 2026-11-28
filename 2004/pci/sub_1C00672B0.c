/*
 * XREFs of sub_1C00672B0 @ 0x1C00672B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C006A4C4 @ 0x1C006A4C4 (sub_1C006A4C4.c)
 */

__int64 __fastcall sub_1C00672B0(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a4 < 0x28u )
    return 3221225485LL;
  result = sub_1C006A4C4(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a5 + 16) = sub_1C0001660;
    *(_QWORD *)(a5 + 24) = sub_1C0001660;
    *(_QWORD *)(a5 + 32) = sub_1C0067320;
    *(_WORD *)a5 = 40;
    *(_QWORD *)(a5 + 8) = a1;
    return 0LL;
  }
  return result;
}
