/*
 * XREFs of ?OnListenedPropertyChanged@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180011E10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x180011F38 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  LONG v9; // edi

  if ( this[5] == a2 && a3 == DirectUI::Element::ExtentProp() && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    v9 = 520 * CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice((CImmersiveOpenWithUI *)(this - 6)) / 100;
    if ( DirectUI::Value::GetSize(a6)->cy > v9 )
    {
      DirectUI::Element::SetHeight(this[5], v9);
      DirectUI::BaseScrollViewer::SetYScrollable(this[54], 1);
    }
  }
}
