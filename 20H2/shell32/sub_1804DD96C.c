/*
 * XREFs of sub_1804DD96C @ 0x1804DD96C
 * Callers:
 *     sub_1804DD96C @ 0x1804DD96C (sub_1804DD96C.c)
 *     sub_1804E0BE4 @ 0x1804E0BE4 (sub_1804E0BE4.c)
 * Callees:
 *     sub_1804DD96C @ 0x1804DD96C (sub_1804DD96C.c)
 *     sub_1804DDA3C @ 0x1804DDA3C (sub_1804DDA3C.c)
 *     sub_1804DDDEC @ 0x1804DDDEC (sub_1804DDDEC.c)
 */

__int64 __fastcall sub_1804DD96C(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_1804DDDEC(a2, *(_QWORD *)(*(_QWORD *)a1 + 8 * a3), *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
      if ( (int)result > 0 )
      {
        **(_QWORD **)(a1 + 16) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3) = *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8);
        result = **(_QWORD **)(a1 + 16);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8) = result;
      }
    }
    else
    {
      v9 = a4 >> 1;
      sub_1804DD96C(a1, a2, a3, a4 >> 1);
      sub_1804DD96C(a1, a2, v9 + a3, a4 - v9);
      return sub_1804DDA3C(a1, a2, a3, a4);
    }
  }
  return result;
}
