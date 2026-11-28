/*
 * XREFs of ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802AE0FC
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

void __fastcall CAppListTileElement::SetDescription(
        CAppListTileElement *this,
        const wchar_t *pszDescription,
        HINSTANCE__ *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rbx
  int v7; // eax
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rbx
  int v10; // eax

  v5 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( (int)DirectUI::Element::SetClass(Descendent, L"ShareText") >= 0 )
  {
    DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( v7 >= 0 )
    {
      v8 = StrToID(L"Description");
      v9 = DirectUI::Element::FindDescendent(this, v8);
      if ( (int)DirectUI::Element::SetClass(v9, L"ShareText") >= 0 )
      {
        DirectUI::Element::SetLayoutPos(v9, 1);
        if ( v10 >= 0 )
          DUI_SetElementStringProperty(v9, DirectUI::Element::ContentProp, pszDescription, 0LL);
      }
    }
  }
}
