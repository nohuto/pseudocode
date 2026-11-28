/*
 * XREFs of ?SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z @ 0x1803D47D8
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803D0B10 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTransportControlsElement::SetBorder(
        CTransportControlsElement *this,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7)
{
  DirectUI::Element *v9; // rcx
  int v10; // edx

  v9 = (DirectUI::Element *)*((_QWORD *)this + 1);
  if ( a2 )
    v10 = 0;
  else
    v10 = 5;
  DirectUI::Element::SetMargin(v9, v10, 0, 0, 0);
  DirectUI::Element::SetBorderThickness(*((DirectUI::Element **)this + 1), a3, 0, 0, 0);
  DirectUI::Element::SetBorderColor(*((DirectUI::Element **)this + 1), a7);
}
