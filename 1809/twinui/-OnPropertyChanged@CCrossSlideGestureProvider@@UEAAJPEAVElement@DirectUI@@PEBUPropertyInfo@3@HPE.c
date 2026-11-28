/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180292970
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1801197D4 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x180153810 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnPropertyChanged(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  bool Bool; // bl
  struct DirectUI::Event *v8; // rax

  if ( DirectUI::PropNotify::IsEqual(a3, a4, DirectUI::Element::WindowActiveProp) )
  {
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool && !DirectUI::Value::GetBool(a6) )
    {
      if ( *((_BYTE *)this + 356) )
      {
        v8 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v8 )
        {
          *((_QWORD *)v8 + 1) = 0LL;
          *((_QWORD *)v8 + 1) = AsynchronousCancelEvent::AsynchronousCancel;
          DirectUI::Element::_PostEvent(this[35], v8, 33784);
        }
      }
    }
  }
  return 0LL;
}
