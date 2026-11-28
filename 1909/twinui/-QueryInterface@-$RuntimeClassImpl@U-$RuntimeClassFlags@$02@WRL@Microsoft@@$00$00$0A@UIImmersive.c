/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008E740
 * Callers:
 *     ?QueryInterface@CSoftLandingExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5670 (-QueryInterface@CSoftLandingExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5680 (-QueryInterface@CSoftLandingExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D5690 (-QueryInterface@CSoftLandingExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D56A0 (-QueryInterface@CSoftLandingExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D56B0 (-QueryInterface@CSoftLandingExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D56C0 (-QueryInterface@CSoftLandingExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D56D0 (-QueryInterface@CSoftLandingExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D56E0 (-QueryInterface@CSoftLandingExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::QueryInterface(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
           a1,
           a2,
           a3);
}
