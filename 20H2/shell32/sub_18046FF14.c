/*
 * XREFs of sub_18046FF14 @ 0x18046FF14
 * Callers:
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18046FF14(
        __int64 a1,
        DirectUI::Element *a2,
        DirectUI::Element *a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  const unsigned __int16 *v7; // rbx
  const unsigned __int16 *v8; // rdx
  int result; // eax

  v7 = L"interruptbuttonboldtext";
  v8 = L"interruptbuttonboldtext";
  if ( a4 <= 0 )
    v8 = &pszStart;
  DirectUI::Element::SetClass(a2, v8);
  if ( a4 >= 0 )
    v7 = &pszStart;
  DirectUI::Element::SetClass(a3, v7);
  result = DirectUI::Element::SetContentString(a2, a5);
  if ( result >= 0 )
    return DirectUI::Element::SetContentString(a3, a6);
  return result;
}
