/*
 * XREFs of sub_180465580 @ 0x180465580
 * Callers:
 *     sub_18046408C @ 0x18046408C (sub_18046408C.c)
 * Callees:
 *     sub_180462DD8 @ 0x180462DD8 (sub_180462DD8.c)
 *     sub_180463E24 @ 0x180463E24 (sub_180463E24.c)
 */

__int64 __fastcall sub_180465580(struct DirectUI::Element *a1)
{
  int v2; // ebx
  DirectUI::Element *v3; // rdi
  int v4; // eax
  DirectUI::Button *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_180462DD8((__int64)a1, a1, 0LL, &v6);
  if ( v2 >= 0 )
  {
    v3 = v6;
    v2 = DirectUI::Element::SetID(v6, L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(a1, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0)
      || (v4 = sub_180463E24(a1), v2 = DirectUI::Element::SetContentAlign(v3, v4), v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_QWORD *)a1 + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
