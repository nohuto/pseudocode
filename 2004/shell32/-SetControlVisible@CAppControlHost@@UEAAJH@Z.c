/*
 * XREFs of ?SetControlVisible@CAppControlHost@@UEAAJH@Z @ 0x18010BD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppControlHost::SetControlVisible(CAppControlHost *this, int a2)
{
  DirectUI::Element *v2; // rsi
  unsigned int v4; // edi
  int v5; // ebx

  v2 = (CAppControlHost *)((char *)this - 320);
  v4 = 0;
  DirectUI::Element::SetVisible((CAppControlHost *)((char *)this - 320), a2 != 0);
  v5 = a2 != 0 ? -1 : -3;
  if ( DirectUI::Element::GetLayoutPos(v2) == v5 )
    return 1;
  else
    DirectUI::Element::SetLayoutPos(v2, v5);
  return v4;
}
