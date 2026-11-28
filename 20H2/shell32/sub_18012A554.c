/*
 * XREFs of sub_18012A554 @ 0x18012A554
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_18012A584 @ 0x18012A584 (sub_18012A584.c)
 *     sub_18013DA91 @ 0x18013DA91 (sub_18013DA91.c)
 * Callees:
 *     sub_18012A170 @ 0x18012A170 (sub_18012A170.c)
 */

__int64 __fastcall sub_18012A554(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 + 136;
  sub_18012A170(a1 + 136);
  return std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>(v1);
}
