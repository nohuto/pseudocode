/*
 * XREFs of ?DestroyView@CInputDialExperienceManager@@UEAAJXZ @ 0x1802788E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputDialExperienceManager::DestroyView(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience::HideOptions a2)
{
  return CSingleViewShellExperience::DestroyView(
           (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>,
           a2);
}
