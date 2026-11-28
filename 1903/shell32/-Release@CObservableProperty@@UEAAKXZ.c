/*
 * XREFs of ?Release@CObservableProperty@@UEAAKXZ @ 0x1803AC3D0
 * Callers:
 *     ?Release@CObservableProperty@@W7EAAKXZ @ 0x1801216C0 (-Release@CObservableProperty@@W7EAAKXZ.c)
 *     ?Release@CObservableProperty@@WBA@EAAKXZ @ 0x1801216D0 (-Release@CObservableProperty@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableProperty::Release(volatile signed __int64 *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::UI::Xaml::Data::ICustomProperty,INotifiableProperty>::Release(this);
}
