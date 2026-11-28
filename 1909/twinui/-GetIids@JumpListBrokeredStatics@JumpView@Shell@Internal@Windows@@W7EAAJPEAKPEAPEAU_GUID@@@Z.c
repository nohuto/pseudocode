/*
 * XREFs of ?GetIids@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D6B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::GetIids(__int64 a1)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(a1 - 8);
}
