/*
 * XREFs of sub_180467224 @ 0x180467224
 * Callers:
 *     sub_180467110 @ 0x180467110 (sub_180467110.c)
 *     sub_1804673A0 @ 0x1804673A0 (sub_1804673A0.c)
 *     sub_180467830 @ 0x180467830 (sub_180467830.c)
 * Callees:
 *     sub_180469F4C @ 0x180469F4C (sub_180469F4C.c)
 */

void __fastcall sub_180467224(DirectUI::HWNDElement *a1)
{
  CSafeElementProxy *v2; // rcx

  *(_QWORD *)a1 = &off_1805C90B0;
  v2 = (CSafeElementProxy *)*((_QWORD *)a1 + 33);
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    sub_180469F4C(*((_QWORD *)a1 + 33));
  }
  DirectUI::HWNDElement::~HWNDElement(a1);
}
