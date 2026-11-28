/*
 * XREFs of ?IsRecentlyInstalled@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026DE48
 * Callers:
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z @ 0x180275490 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPEBX0@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsRecentlyInstalled(DirectUI::Element *element)
{
  char v2; // bl
  unsigned __int16 v3; // di

  v2 = 0;
  v3 = StrToID(L"New");
  if ( v3 )
    return DirectUI::Element::GetID(element) == v3;
  return v2;
}
