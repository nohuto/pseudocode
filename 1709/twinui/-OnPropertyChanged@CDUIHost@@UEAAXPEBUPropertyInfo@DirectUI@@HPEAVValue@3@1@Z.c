/*
 * XREFs of ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180464280
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801BAD14 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180464390 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 */

void __fastcall CDUIHost::OnPropertyChanged(
        CDUIHost *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  CHardwareButtonFlyout *v9; // rcx

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::MouseWithinProp) )
  {
    v9 = *(CHardwareButtonFlyout **)&this[1]._bytes_0[16];
    if ( v9 )
    {
      if ( v9->_ptcElement->_fVisible )
        CHardwareButtonFlyout::RefreshFlyoutWindow(v9, 0xFFFFFFFF);
    }
  }
  DirectUI::TouchHWNDElement::OnPropertyChanged((DirectUI::TouchHWNDElement *)this, ppi, iIndex, pvOld, pvNew);
}
