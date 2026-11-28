/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D3A9C
 * Callers:
 *     ?GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1802D3FC0 (-GetTemplateContent@CSystemToastPrompt@@UEAAJIPEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802D4920 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x180367814 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_11d6832136321861981f43dc33773a02___ @ 0x180398C18 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_11d6832136321861981f43dc337.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803A32D0 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     CreateAndShowNotification__lambda_6395332b6c472c6e9f50e98b388bb355___ @ 0x1803A4438 (CreateAndShowNotification__lambda_6395332b6c472c6e9f50e98b388bb355___.c)
 *     CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___ @ 0x1803A4628 (CreateAndShowNotification__lambda_b576bf00696f8b90c3274e3810bf4e84___.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803A8B58 (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z @ 0x1803B4168 (-_ShowNotificationWorker@StoreFrontNotificationHelper@@AEAAJPEAUNotificationData@@@Z.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803C23C0 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, a2);
}
