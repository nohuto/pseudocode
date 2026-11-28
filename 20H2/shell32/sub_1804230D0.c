/*
 * XREFs of sub_1804230D0 @ 0x1804230D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18056078C @ 0x18056078C (sub_18056078C.c)
 */

__int64 __fastcall sub_1804230D0(__int64 a1, _DWORD *a2)
{
  DirectUI::Element *v2; // rdi

  *a2 = 0;
  v2 = (DirectUI::Element *)(a1 - 232);
  if ( (int)sub_18056078C(a1 - 232) >= 0 && DirectUI::Element::GetKeyWithin(v2) )
    *a2 = 1;
  return 0LL;
}
