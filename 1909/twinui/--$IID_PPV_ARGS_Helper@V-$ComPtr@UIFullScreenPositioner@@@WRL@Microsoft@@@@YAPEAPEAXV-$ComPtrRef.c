/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x1800B9DF0 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 *     _lambda_3304ecf0c97b6fc806dabc3de854b302_::operator() @ 0x1800BBA2C (_lambda_3304ecf0c97b6fc806dabc3de854b302_--operator().c)
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 *     _lambda_f179b4159c2b73a5a463d90cf7673ee8_::operator() @ 0x1800BBFAC (_lambda_f179b4159c2b73a5a463d90cf7673ee8_--operator().c)
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800BC590 (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 *     CShellChromeControls::_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___ @ 0x1800BDEE8 (CShellChromeControls--_RunAsyncTask__lambda_6f45459cbe2f850106d42d93512e28b3___.c)
 *     _lambda_6f45459cbe2f850106d42d93512e28b3_::operator() @ 0x1800BE074 (_lambda_6f45459cbe2f850106d42d93512e28b3_--operator().c)
 *     ShellFeedsExperienceManager_CreateInstance @ 0x1800BE860 (ShellFeedsExperienceManager_CreateInstance.c)
 *     ?InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BF97C (-InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     _lambda_9941d16ec76cf661e6419a6b5a09a9ab_::operator() @ 0x1800C02AC (_lambda_9941d16ec76cf661e6419a6b5a09a9ab_--operator().c)
 *     _lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_::operator() @ 0x1800C07CC (_lambda_e40e83f30fdcb3c9cfbde6eaf4e631b8_--operator().c)
 *     _lambda_1e37ae86e555484c55926f333ba30cf5_::operator() @ 0x1800C0C3C (_lambda_1e37ae86e555484c55926f333ba30cf5_--operator().c)
 *     _lambda_e77219a25825d3c6d97b5682e32fc7a5_::operator() @ 0x1800C0DA8 (_lambda_e77219a25825d3c6d97b5682e32fc7a5_--operator().c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1800C1E60 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C5918 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800C97FC (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18020D5F0 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180365118 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
