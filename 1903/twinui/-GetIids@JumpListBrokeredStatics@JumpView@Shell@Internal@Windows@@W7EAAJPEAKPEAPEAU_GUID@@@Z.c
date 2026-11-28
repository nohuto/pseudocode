/*
 * XREFs of ?GetIids@JumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D27E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::Shell::JumpView::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           (Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *)(a1 - 8),
           a2,
           a3);
}
