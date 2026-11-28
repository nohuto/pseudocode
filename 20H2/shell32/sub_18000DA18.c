/*
 * XREFs of sub_18000DA18 @ 0x18000DA18
 * Callers:
 *     sub_18000D924 @ 0x18000D924 (sub_18000D924.c)
 *     sub_18057C138 @ 0x18057C138 (sub_18057C138.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18000DA18(__int64 a1)
{
  DirectUI::Button::Button((DirectUI::Button *)a1);
  *(_QWORD *)a1 = &off_180591CF8;
  *(_QWORD *)(a1 + 208) = 0LL;
  *(_WORD *)(a1 + 216) = 0;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
