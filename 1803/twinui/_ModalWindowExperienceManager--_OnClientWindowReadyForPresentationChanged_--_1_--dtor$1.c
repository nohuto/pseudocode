/*
 * XREFs of _ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$1 @ 0x18024984B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<IWpnPlatform>::~ComPtr<IWpnPlatform>((__int64 *)(a2 + 40));
}
