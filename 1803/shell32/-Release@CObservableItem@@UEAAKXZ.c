/*
 * XREFs of ?Release@CObservableItem@@UEAAKXZ @ 0x180347230
 * Callers:
 *     ?Release@CObservableItem@@W7EAAKXZ @ 0x1800F49C0 (-Release@CObservableItem@@W7EAAKXZ.c)
 *     ?Release@CObservableItem@@WBA@EAAKXZ @ 0x1800F49D0 (-Release@CObservableItem@@WBA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WBI@EAAKXZ @ 0x1800F49E0 (-Release@CObservableItem@@WBI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCA@EAAKXZ @ 0x1800F49F0 (-Release@CObservableItem@@WCA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WCI@EAAKXZ @ 0x1800F4A00 (-Release@CObservableItem@@WCI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDA@EAAKXZ @ 0x1800F4A10 (-Release@CObservableItem@@WDA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WDI@EAAKXZ @ 0x1800F4A20 (-Release@CObservableItem@@WDI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEA@EAAKXZ @ 0x1800F4A30 (-Release@CObservableItem@@WEA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WEI@EAAKXZ @ 0x1800F4A40 (-Release@CObservableItem@@WEI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFA@EAAKXZ @ 0x1800F4A50 (-Release@CObservableItem@@WFA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WFI@EAAKXZ @ 0x1800F4A60 (-Release@CObservableItem@@WFI@EAAKXZ.c)
 *     ?Release@CObservableItem@@WGA@EAAKXZ @ 0x1800F4A70 (-Release@CObservableItem@@WGA@EAAKXZ.c)
 *     ?Release@CObservableItem@@WHA@EAAKXZ @ 0x1800F4A80 (-Release@CObservableItem@@WHA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableItem::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectWithItem,Windows::Internal::Storage::ISetCustomPropertyProvider,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::UI::Xaml::Data::INotifyPropertyChanged,Windows::Internal::Storage::IPropertyValueProvider,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::Release(
           this,
           a2);
}
