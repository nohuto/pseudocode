/*
 * XREFs of ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x180464AA4
 * Callers:
 *     ?OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z @ 0x18043DF90 (-OnMessage@CAudioFlyoutController@@UEAAJI_K_J@Z.c)
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1804633F8 (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x180463930 (-IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ.c)
 *     ?SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z @ 0x180467E5C (-SetBorder@CTransportControlsElement@@QEAAXHHHHHK@Z.c)
 */

void __fastcall CHardwareButtonFlyout::SetBorder(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ebx
  CHardwareButtonFlyout *v3; // rcx
  int IsHighContrast; // eax
  int v5; // r9d
  int v6; // r8d
  CHardwareButtonFlyout *v7; // rcx
  int fHighContrast; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+28h] [rbp-20h]

  v1 = 0;
  if ( this->_pDuiHost )
  {
    if ( (unsigned int)CHardwareButtonFlyout::IsHighContrast(this) )
    {
      v1 = CImmersiveColor::GetColor(0x191u) | 0xFF000000;
      DirectUI::Element::SetBorderThickness((DirectUI::Element *)this->_pDuiHost, 2, 2, 2, 2);
      DirectUI::Element::SetBorderColor((DirectUI::Element *)this->_pDuiHost, v1);
      IsHighContrast = CHardwareButtonFlyout::IsHighContrast(v7);
      v6 = 2;
    }
    else
    {
      DirectUI::Element::SetBorderThickness((DirectUI::Element *)this->_pDuiHost, 0, 0, 0, 0);
      IsHighContrast = CHardwareButtonFlyout::IsHighContrast(v3);
      v6 = 0;
    }
    CTransportControlsElement::SetBorder(this->_ptcElement, IsHighContrast, v6, v5, fHighContrast, v9, v1);
  }
}
