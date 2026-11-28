/*
 * XREFs of ?OnThemeChanged@CDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x180404360
 * Callers:
 *     <none>
 * Callees:
 *     ?ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ @ 0x1804046E8 (-ReloadStyleSheet@CHardwareButtonFlyout@@QEAAJXZ.c)
 *     ?OnThemeChanged@CTransportControlsElement@@QEAAXXZ @ 0x18040852C (-OnThemeChanged@CTransportControlsElement@@QEAAXXZ.c)
 */

void __fastcall CDUIHost::OnThemeChanged(CDUIHost *this, DirectUI::ThemeChangedEvent *pev)
{
  CHardwareButtonFlyout *v3; // rcx

  DirectUI::HWNDElement::OnThemeChanged((DirectUI::HWNDElement *)this, pev);
  v3 = *(CHardwareButtonFlyout **)&this[1]._bytes_0[16];
  if ( v3 )
  {
    if ( v3->_ptcElement )
    {
      CHardwareButtonFlyout::ReloadStyleSheet(v3);
      CTransportControlsElement::OnThemeChanged(*(CTransportControlsElement **)(*(_QWORD *)&this[1]._bytes_0[16] + 72LL));
    }
  }
}
