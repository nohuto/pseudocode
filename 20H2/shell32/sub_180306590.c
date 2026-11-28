/*
 * XREFs of sub_180306590 @ 0x180306590
 * Callers:
 *     sub_180306460 @ 0x180306460 (sub_180306460.c)
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180304A44 @ 0x180304A44 (sub_180304A44.c)
 */

void __fastcall sub_180306590(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[4]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+48h] [rbp-20h]

  if ( !*(_DWORD *)(a2 + 20) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) )
    {
      v5[0] = *(_QWORD *)a2;
      v5[1] = off_1806D43A8;
      v6 = sub_180304A44(a1);
      DirectUI::Element::FireEvent(a1, (struct DirectUI::Event *)v5, 1, 0);
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
