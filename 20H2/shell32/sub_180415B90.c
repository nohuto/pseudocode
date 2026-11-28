/*
 * XREFs of sub_180415B90 @ 0x180415B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800F0200 @ 0x1800F0200 (sub_1800F0200.c)
 *     sub_18010789C @ 0x18010789C (sub_18010789C.c)
 */

void __fastcall sub_180415B90(void **a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) )
    {
      sub_18010789C(a1 + 30, 0LL);
      sub_1800F0200((__int64)a1);
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
