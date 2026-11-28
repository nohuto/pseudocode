/*
 * XREFs of sub_18057CF20 @ 0x18057CF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057CF20(__int64 a1)
{
  __int64 v2; // rdi
  DirectUI::Element *Parent; // rax

  if ( *(_BYTE *)(a1 + 44) )
  {
    v2 = a1 - 232;
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)(a1 - 232));
    if ( Parent )
    {
      DirectUI::Element::RemoveListener(Parent, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(v2 != 0)));
      *(_BYTE *)(a1 + 44) = 0;
    }
  }
  return 0LL;
}
