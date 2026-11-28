/*
 * XREFs of sub_180452E7C @ 0x180452E7C
 * Callers:
 *     sub_1803172C0 @ 0x1803172C0 (sub_1803172C0.c)
 * Callees:
 *     <none>
 */

DirectUI::Element *__fastcall sub_180452E7C(DirectUI::Element *a1, __int16 a2)
{
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v4; // rbx

  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(a1);
    v4 = Parent;
    if ( !Parent || DirectUI::Element::GetID(Parent) == a2 )
      break;
    a1 = v4;
  }
  return v4;
}
