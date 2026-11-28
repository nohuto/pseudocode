/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIObjectWithProgID@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800F075C
 * Callers:
 *     _lambda_3709a602d09bc33f87830de0260d9116_::operator() @ 0x1800A7604 (_lambda_3709a602d09bc33f87830de0260d9116_--operator().c)
 *     _lambda_a789ce579b456f0ce7eed4230a73e0c4_::operator() @ 0x1800A7A88 (_lambda_a789ce579b456f0ce7eed4230a73e0c4_--operator().c)
 *     _lambda_d8a6c1d568b683dabb1d13513d4b8ab5_::operator() @ 0x1800A7D6C (_lambda_d8a6c1d568b683dabb1d13513d4b8ab5_--operator().c)
 *     _lambda_6792f450504df57ffc31c42c7c6e83f0_::operator() @ 0x1800A884C (_lambda_6792f450504df57ffc31c42c7c6e83f0_--operator().c)
 *     ?_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x1800A94B4 (-_StartTaskCompletion@CMiracastBannerExperienceManager@@AEAAJXZ.c)
 *     _lambda_6bad81d036d43df4d97114ae1dc3c821_::operator() @ 0x1800A9734 (_lambda_6bad81d036d43df4d97114ae1dc3c821_--operator().c)
 *     _lambda_c24e8678ed692a8d947b10b8ab4dfac7_::operator() @ 0x1800A99EC (_lambda_c24e8678ed692a8d947b10b8ab4dfac7_--operator().c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800AE3D8 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     _lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator() @ 0x1800B0C3C (_lambda_23653ac9bb94c2aaf328357cd3c37d55_--operator().c)
 *     _lambda_c8e52b1bfd58185acb85a54dffb4a5cc_::operator() @ 0x1800B1230 (_lambda_c8e52b1bfd58185acb85a54dffb4a5cc_--operator().c)
 *     ?GetOnComplete@?$AsyncBase@U?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@67@@WRL@Microsoft@@UEAAJPEAPEAU?$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x180121990 (-GetOnComplete@-$AsyncBase@U-$IAsyncOperationCompletedHandler@W4AlarmAccessStatus@Background@App.c)
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@@Z @ 0x180170A98 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 *     ?TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z @ 0x180253E28 (-TryGetProgIdFromHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IObjectWithProgID>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
