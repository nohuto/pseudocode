/*
 * XREFs of sub_1801C2870 @ 0x1801C2870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180408900 @ 0x180408900 (sub_180408900.c)
 */

__int64 __fastcall sub_1801C2870(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*(_QWORD *)(a1 + 120) )
    return sub_180408900();
  return result;
}
