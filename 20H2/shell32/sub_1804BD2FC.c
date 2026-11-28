/*
 * XREFs of sub_1804BD2FC @ 0x1804BD2FC
 * Callers:
 *     sub_1800C5954 @ 0x1800C5954 (sub_1800C5954.c)
 *     sub_1804BD2FC @ 0x1804BD2FC (sub_1804BD2FC.c)
 * Callees:
 *     sub_1804BD2FC @ 0x1804BD2FC (sub_1804BD2FC.c)
 *     sub_1804BD3C4 @ 0x1804BD3C4 (sub_1804BD3C4.c)
 *     sub_1804BD8C8 @ 0x1804BD8C8 (sub_1804BD8C8.c)
 */

__int64 __fastcall sub_1804BD2FC(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 result; // rax
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx

  result = a4 - 1;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      result = sub_1804BD8C8(a1, *(_QWORD *)(*(_QWORD *)a1 + 8 * a3), *(_QWORD *)(*(_QWORD *)a1 + 8 * a3 + 8));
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
      sub_1804BD2FC(a1, a2, a3, a4 >> 1);
      sub_1804BD2FC(a1, a2, v9 + a3, a4 - v9);
      return sub_1804BD3C4(a1, v10, a3, a4);
    }
  }
  return result;
}
