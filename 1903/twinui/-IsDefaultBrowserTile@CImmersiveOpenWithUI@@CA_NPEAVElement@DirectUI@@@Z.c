/*
 * XREFs of ?IsDefaultBrowserTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026DCA4
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180273EE4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsDefaultBrowserTile(DirectUI::Element *element)
{
  unsigned __int16 v2; // ax
  char v3; // bl

  v2 = StrToID(L"DefaultBrowserTile");
  v3 = 0;
  if ( element && v2 )
    return DirectUI::Element::GetID(element) == v2;
  return v3;
}
