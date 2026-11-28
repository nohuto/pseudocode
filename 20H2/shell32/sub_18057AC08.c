/*
 * XREFs of sub_18057AC08 @ 0x18057AC08
 * Callers:
 *     sub_18057B360 @ 0x18057B360 (sub_18057B360.c)
 *     sub_18057B6FC @ 0x18057B6FC (sub_18057B6FC.c)
 *     sub_18057C4C0 @ 0x18057C4C0 (sub_18057C4C0.c)
 *     sub_18057C87F @ 0x18057C87F (sub_18057C87F.c)
 *     sub_18057E2F8 @ 0x18057E2F8 (sub_18057E2F8.c)
 *     sub_180580CB0 @ 0x180580CB0 (sub_180580CB0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_18057AB84 @ 0x18057AB84 (sub_18057AB84.c)
 *     sub_18057AF18 @ 0x18057AF18 (sub_18057AF18.c)
 *     sub_18057C0E0 @ 0x18057C0E0 (sub_18057C0E0.c)
 */

void __fastcall sub_18057AC08(__int64 a1)
{
  *(_QWORD *)a1 = off_1805AC168;
  sub_18057AF18();
  sub_18057C0E0(a1 + 304);
  sub_18057AB84((_DWORD *)(a1 + 56));
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800496AC(a1 + 8);
}
