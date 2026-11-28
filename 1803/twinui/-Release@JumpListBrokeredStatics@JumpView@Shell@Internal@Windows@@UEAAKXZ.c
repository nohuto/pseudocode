/*
 * XREFs of ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAKXZ @ 0x180007BF0
 * Callers:
 *     ?Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ @ 0x18006E8D0 (-Release@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::Release(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(this);
}
