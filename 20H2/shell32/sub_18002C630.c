/*
 * XREFs of sub_18002C630 @ 0x18002C630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 */

void __fastcall sub_18002C630(DirectUI::Element *a1)
{
  sub_1800444F8((char *)a1 + 208);
  sub_1800444F8((char *)a1 + 216);
  *((_BYTE *)a1 + 269) = 1;
  DirectUI::Element::OnDestroy(a1);
}
