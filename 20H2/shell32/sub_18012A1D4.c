/*
 * XREFs of sub_18012A1D4 @ 0x18012A1D4
 * Callers:
 *     sub_18012A170 @ 0x18012A170 (sub_18012A170.c)
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_0 @ 0x18012A5D0 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_0.c)
 * Callees:
 *     sub_18012B9DC @ 0x18012B9DC (sub_18012B9DC.c)
 */

__int64 __fastcall sub_18012A1D4(_QWORD *a1)
{
  *a1 = &off_1805AB2C0;
  sub_18012B9DC();
  return std::basic_streambuf<unsigned short>::~basic_streambuf<unsigned short,std::char_traits<unsigned short>>(a1);
}
