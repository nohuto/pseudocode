/*
 * XREFs of sub_18012A170 @ 0x18012A170
 * Callers:
 *     sub_18012A554 @ 0x18012A554 (sub_18012A554.c)
 * Callees:
 *     sub_18012A1D4 @ 0x18012A1D4 (sub_18012A1D4.c)
 */

__int64 __fastcall sub_18012A170(__int64 a1)
{
  __int64 v2; // rdx

  *(_QWORD *)(*(int *)(*(_QWORD *)(a1 - 136) + 4LL) + a1 - 136) = off_1805AB338;
  v2 = *(int *)(*(_QWORD *)(a1 - 136) + 4LL);
  *(_DWORD *)(v2 + a1 - 140) = v2 - 136;
  sub_18012A1D4(a1 - 128);
  return std::basic_ostream<unsigned short>::~basic_ostream<unsigned short,std::char_traits<unsigned short>>(a1 - 120);
}
