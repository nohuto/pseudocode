/*
 * XREFs of sub_180305880 @ 0x180305880
 * Callers:
 *     sub_180452D24 @ 0x180452D24 (sub_180452D24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180452ECC @ 0x180452ECC (sub_180452ECC.c)
 */

void __fastcall sub_180305880(__int64 a1)
{
  DirectUI::Element *v2; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-38h] BYREF

  v2 = (DirectUI::Element *)sub_180452ECC();
  if ( v2 )
  {
    v3[1] = off_1806D4388;
    v3[0] = v2;
    v3[4] = a1;
    DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v3, 1, 0);
  }
}
