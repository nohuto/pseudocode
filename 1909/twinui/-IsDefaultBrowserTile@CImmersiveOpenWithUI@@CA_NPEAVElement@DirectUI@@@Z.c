/*
 * XREFs of ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026CAA4
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180272CA4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsDefaultBrowserTile(struct DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"DefaultBrowserTile");
  v3 = 0;
  if ( a1 && v2 )
    return DirectUI::Element::GetID(a1) == v2;
  return v3;
}
