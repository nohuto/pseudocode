/*
 * XREFs of sub_18040AD90 @ 0x18040AD90
 * Callers:
 *     sub_18040A9E0 @ 0x18040A9E0 (sub_18040A9E0.c)
 *     sub_18040AA70 @ 0x18040AA70 (sub_18040AA70.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18040AD90(DirectUI::Element *a1, int a2, __int64 a3)
{
  _QWORD v3[4]; // [rsp+20h] [rbp-48h] BYREF
  int v4; // [rsp+40h] [rbp-28h]
  __int64 v5; // [rsp+48h] [rbp-20h]

  if ( !*((_BYTE *)a1 + 269) )
  {
    v3[1] = off_1806D45B0;
    v3[0] = a1;
    v4 = a2;
    v5 = a3;
    DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v3, 1, 0);
  }
}
