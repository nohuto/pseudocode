/*
 * XREFs of ?OnPropertyChanged@AppItemListContainer@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180275DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x18016F370 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

void __fastcall AppItemListContainer::OnPropertyChanged(
        AppItemListContainer *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  AppContainerSelectionChangeEvent selectionChangeEvent; // [rsp+30h] [rbp-38h] BYREF

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, AppItemListContainer::SelectionProp) )
  {
    selectionChangeEvent.uidType._address = &uidAppItemListContainerSelectionChange;
    selectionChangeEvent.peOld = DirectUI::Value::GetElement(pvOld);
    selectionChangeEvent.peNew = DirectUI::Value::GetElement(pvNew);
    DirectUI::Element::FireEvent(this, &selectionChangeEvent, 1, 0);
  }
  DirectUI::Element::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
