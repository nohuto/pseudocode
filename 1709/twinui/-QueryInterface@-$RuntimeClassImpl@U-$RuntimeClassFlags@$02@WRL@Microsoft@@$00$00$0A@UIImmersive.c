/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@UIImmersiveRawInputKeyboardNotification@@UISoftLandingExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084730
 * Callers:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x180076E44 (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104C90 (-QueryInterface@CSoftLandingExperienceManager@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CA0 (-QueryInterface@CSoftLandingExperienceManager@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CB0 (-QueryInterface@CSoftLandingExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CC0 (-QueryInterface@CSoftLandingExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CD0 (-QueryInterface@CSoftLandingExperienceManager@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CE0 (-QueryInterface@CSoftLandingExperienceManager@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104CF0 (-QueryInterface@CSoftLandingExperienceManager@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSoftLandingExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104D00 (-QueryInterface@CSoftLandingExperienceManager@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>::QueryInterface(
        CSoftLandingExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IImmersiveRawInputMouseNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification,IImmersiveRawInputKeyboardNotification,Windows::Internal::Shell::Experience::ISoftLandingExperienceManager,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable>>(
           this,
           riid,
           ppvObject);
}
