/*
 * XREFs of ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x1800198B0
 * Callers:
 *     ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x180106250 (-Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
