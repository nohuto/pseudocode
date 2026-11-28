/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802BE5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180183F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801BAD14 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnPropertyChanged(
        CCrossSlideGestureProvider *this,
        DirectUI::Element *peFrom,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  bool Bool; // bl
  struct DirectUI::Event *v8; // rax

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(pvOld);
    if ( DirectUI::Value::GetBool(pvNew) != Bool && !DirectUI::Value::GetBool(pvNew) && this->_fCrossSlideDetected )
    {
      v8 = (struct DirectUI::Event *)DirectUI::HAllocAndZero(0x20uLL);
      if ( v8 )
      {
        v8->uidType._address = 0LL;
        v8->uidType = AsynchronousCancelEvent::AsynchronousCancel;
        DirectUI::Element::_PostEvent(this->_pAttachedElement, v8, 33784);
      }
    }
  }
  return 0LL;
}
