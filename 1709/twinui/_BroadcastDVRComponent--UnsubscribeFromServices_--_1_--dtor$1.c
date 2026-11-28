/*
 * XREFs of _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1801D1EEF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>::~ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher>(a2 + 10);
}
