/*
 * XREFs of sub_1804632C0 @ 0x1804632C0
 * Callers:
 *     sub_180463234 @ 0x180463234 (sub_180463234.c)
 *     sub_1804632C0 @ 0x1804632C0 (sub_1804632C0.c)
 * Callees:
 *     sub_1804632C0 @ 0x1804632C0 (sub_1804632C0.c)
 *     sub_180463388 @ 0x180463388 (sub_180463388.c)
 *     sub_180463714 @ 0x180463714 (sub_180463714.c)
 */

__int64 __fastcall sub_1804632C0(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_180463714(a1, *(_QWORD *)a1 + 8 * a3, *(_QWORD *)a1 + 8 * a3 + 8);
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
      sub_1804632C0(a1, a2, a3, a4 >> 1);
      sub_1804632C0(a1, a2, v9 + a3, a4 - v9);
      return sub_180463388(a1, v10, a3, a4);
    }
  }
  return result;
}
