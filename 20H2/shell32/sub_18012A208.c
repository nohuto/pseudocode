/*
 * XREFs of sub_18012A208 @ 0x18012A208
 * Callers:
 *     sub_18012A610 @ 0x18012A610 (sub_18012A610.c)
 *     sub_18012A8D9 @ 0x18012A8D9 (sub_18012A8D9.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18012A0C4 @ 0x18012A0C4 (sub_18012A0C4.c)
 *     sub_18012A96C @ 0x18012A96C (sub_18012A96C.c)
 *     sub_18012BE9C @ 0x18012BE9C (sub_18012BE9C.c)
 */

void __fastcall sub_18012A208(__int64 a1)
{
  *(_QWORD *)a1 = off_1805AB358;
  sub_18012A96C();
  sub_18012BE9C(a1 + 304);
  sub_18012A0C4((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
