/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1803E02D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1803E0638 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x1803E447C (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 */

void __fastcall CDUIHost::OnThemeChanged(CHardwareButtonFlyout **this, struct DirectUI::ThemeChangedEvent *a2)
{
  CHardwareButtonFlyout *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, a2);
  v3 = this[53];
  if ( v3 )
  {
    if ( *((_QWORD *)v3 + 4) )
    {
      CHardwareButtonFlyout::ReloadStyleSheet(v3);
      CTransportControlsElement::OnThemeChanged(*((CTransportControlsElement **)this[53] + 4));
    }
  }
}
