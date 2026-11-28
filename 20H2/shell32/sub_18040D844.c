/*
 * XREFs of sub_18040D844 @ 0x18040D844
 * Callers:
 *     sub_18040CC10 @ 0x18040CC10 (sub_18040CC10.c)
 *     sub_18040E0B8 @ 0x18040E0B8 (sub_18040E0B8.c)
 * Callees:
 *     sub_1801004F8 @ 0x1801004F8 (sub_1801004F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18040D844(DirectUI::Element *a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v3; // [rsp+28h] [rbp-30h]

  sub_1801004F8(a1);
  v3 = off_1806D45C0;
  DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v2, 1, 0);
}
