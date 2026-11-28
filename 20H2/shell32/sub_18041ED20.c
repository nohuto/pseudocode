/*
 * XREFs of sub_18041ED20 @ 0x18041ED20
 * Callers:
 *     sub_18041EE70 @ 0x18041EE70 (sub_18041EE70.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

void __fastcall sub_18041ED20(__int64 *a1)
{
  DirectUI::DUIXmlParser *v2; // rcx
  void *v3; // rcx

  *a1 = (__int64)&off_1805C62D8;
  v2 = (DirectUI::DUIXmlParser *)a1[33];
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (void *)a1[50];
  if ( v3 )
  {
    sub_1800A7830(v3, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    a1[50] = 0LL;
  }
  sub_1800E2310(a1 + 47);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)a1);
}
