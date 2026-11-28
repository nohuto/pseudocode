/*
 * XREFs of sub_18010C550 @ 0x18010C550
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 * Callees:
 *     sub_18010C5B8 @ 0x18010C5B8 (sub_18010C5B8.c)
 */

struct DirectUI::Element *__fastcall sub_18010C550(DirectUI::Element *a1, char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *result; // rax
  __int64 v6; // r8

  v4 = StrToID(L"HelpButton");
  result = DirectUI::Element::FindDescendent(a1, v4);
  if ( result )
  {
    LOBYTE(v6) = a2 ^ 1;
    return (struct DirectUI::Element *)sub_18010C5B8(result, a2 != 0 ? -3 : 2, v6);
  }
  return result;
}
