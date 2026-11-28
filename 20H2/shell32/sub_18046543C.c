/*
 * XREFs of sub_18046543C @ 0x18046543C
 * Callers:
 *     sub_180317B08 @ 0x180317B08 (sub_180317B08.c)
 *     sub_18046633C @ 0x18046633C (sub_18046633C.c)
 *     sub_18046D7C4 @ 0x18046D7C4 (sub_18046D7C4.c)
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     sub_18046529C @ 0x18046529C (sub_18046529C.c)
 */

__int64 __fastcall sub_18046543C(DirectUI::Element *a1, __int64 a2)
{
  const struct DirectUI::PropertyInfo *v4; // rax
  int v5; // ebx
  const struct DirectUI::PropertyInfo *v6; // rax

  v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  v5 = sub_18046529C(a1, v4, a2, 0x80080001);
  if ( v5 >= 0 )
  {
    v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp();
    sub_18046529C(a1, v6, a2, 0x8004C000);
    sub_1800B6DA8((_QWORD *)a1 + 27, a2);
  }
  return (unsigned int)v5;
}
