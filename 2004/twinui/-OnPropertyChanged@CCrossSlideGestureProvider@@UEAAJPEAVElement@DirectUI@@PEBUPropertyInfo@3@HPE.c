/*
 * XREFs of ?OnPropertyChanged@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180011C20
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18000CF68 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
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
  struct DirectUI::Event *v11; // rax

  if ( a3 == (const struct DirectUI::PropertyInfo *)DirectUI::Element::WindowActiveProp(this, a2)
    && (*((_DWORD *)a3 + 2) & 3) == a4 )
  {
    Bool = DirectUI::Value::GetBool(a5);
    if ( DirectUI::Value::GetBool(a6) != Bool && !DirectUI::Value::GetBool(a6) )
    {
      if ( *((_BYTE *)this + 356) )
      {
        v11 = (struct DirectUI::Event *)DirectUI::HAllocAndZero((DirectUI *)0x20);
        if ( v11 )
        {
          *((_QWORD *)v11 + 1) = 0LL;
          *((_QWORD *)v11 + 1) = AsynchronousCancelEvent::AsynchronousCancel;
          DirectUI::Element::_PostEvent(this[35], v11, 33784);
        }
      }
    }
  }
  return 0LL;
}
