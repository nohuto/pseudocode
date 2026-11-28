/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180409540
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804098C8 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x18040D70C (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 */

void __fastcall CDUIHost::OnThemeChanged(CHardwareButtonFlyout **this, struct DirectUI::ThemeChangedEvent *a2)
{
  CHardwareButtonFlyout *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  v3 = this[53];
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 9) )
    {
      CHardwareButtonFlyout::ReloadStyleSheet(v3);
      CTransportControlsElement::OnThemeChanged(*((CTransportControlsElement **)this[53] + 9));
    }
  }
}
