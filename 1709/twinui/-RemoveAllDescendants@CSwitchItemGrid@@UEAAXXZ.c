/*
 * XREFs of ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800D16E0
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C2AA0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800A79D0 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800C2AA0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800D1080 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800DAA3C (-Reset@GridLayout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::RemoveAllDescendants(CSwitchItemGrid *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *v1; // rbx
  void (__fastcall *BeginUpdates)(ISwitchItemGrid *); // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement> *v4; // rcx
  void (__fastcall *EndUpdates)(ISwitchItemGrid *); // rax

  v1 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>;
  BeginUpdates = this->BeginUpdates;
  v4 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISwitchItemGrid,IObservableObjectArrayChanged,IObservableObjectArrayChangedBeginEnd,IMultitaskingViewTelemetryHost,IScrollableElement>;
  if ( (char *)BeginUpdates == (char *)CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates((CSwitchItemGrid *)v4);
  else
    BeginUpdates(v4);
  GridLayout::Reset(&this->_gridLayout);
  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  EndUpdates = v1->EndUpdates;
  if ( (char *)EndUpdates == (char *)CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates((CSwitchItemGrid *)v1);
  else
    EndUpdates(v1);
}
