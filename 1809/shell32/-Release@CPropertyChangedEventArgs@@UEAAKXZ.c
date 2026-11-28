/*
 * XREFs of ?Release@CPropertyChangedEventArgs@@UEAAKXZ @ 0x1803ADF80
 * Callers:
 *     ?Release@CPropertyChangedEventArgs@@W7EAAKXZ @ 0x18012AE90 (-Release@CPropertyChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPropertyChangedEventArgs::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::Release(
           this,
           a2);
}
