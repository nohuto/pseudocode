/*
 * XREFs of ?GetIids@CTrayBatteryFlyoutExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800D0900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrayBatteryFlyoutExperienceManager::GetIids(__int64 a1, unsigned int *a2, _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::GetIids(
           (CTrayBatteryFlyoutExperienceManager *)(a1 - 16),
           a2,
           a3);
}
