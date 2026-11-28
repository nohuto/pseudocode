/*
 * XREFs of ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180233090
 * Callers:
 *     _PublicShellFeedbackBroker::GetInstalledLegacyApps_::_1_::dtor$4 @ 0x180233AB0 (_PublicShellFeedbackBroker--GetInstalledLegacyApps_--_1_--dtor$4.c)
 *     ??1CQuietHoursManager@@EEAA@XZ @ 0x1803602D8 (--1CQuietHoursManager@@EEAA@XZ.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIQuietHoursPolicy@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18036041C (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponen_ea_18036041C.c)
 *     ??1CImmersiveShellHookService@@EEAA@XZ @ 0x1803B1DF4 (--1CImmersiveShellHookService@@EEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookService@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803B1F08 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveShellHookService@@VCImmers.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase> *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->marshaller_);
}
