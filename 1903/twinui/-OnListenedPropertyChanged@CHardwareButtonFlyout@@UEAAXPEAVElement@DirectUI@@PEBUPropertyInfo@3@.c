/*
 * XREFs of ?OnListenedPropertyChanged@CHardwareButtonFlyout@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804040E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016F370 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180405A24 (-StopDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

void __fastcall CHardwareButtonFlyout::OnListenedPropertyChanged(
        CHardwareButtonFlyout *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchSlider::IsPressedProp)
    && DirectUI::Value::GetBool(pvNew) )
  {
    CHardwareButtonFlyout::StopDismissTimer(this);
  }
}
