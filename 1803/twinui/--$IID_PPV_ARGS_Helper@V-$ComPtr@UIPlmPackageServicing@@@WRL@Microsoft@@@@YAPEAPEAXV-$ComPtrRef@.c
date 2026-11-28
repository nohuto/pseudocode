/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180043A48
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___ @ 0x18005FADC (ShellPositionerHelpers--PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___.c)
 *     _lambda_7c83b8b0adf332f0638f7dc09ca2c5d6_::operator() @ 0x18005FCC4 (_lambda_7c83b8b0adf332f0638f7dc09ca2c5d6_--operator().c)
 *     _lambda_b8d28d0d62afac6954c44be2e733c44a_::operator() @ 0x18005FD88 (_lambda_b8d28d0d62afac6954c44be2e733c44a_--operator().c)
 *     _lambda_c24e8678ed692a8d947b10b8ab4dfac7_::operator() @ 0x180060340 (_lambda_c24e8678ed692a8d947b10b8ab4dfac7_--operator().c)
 *     _lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_::operator() @ 0x1800604A8 (_lambda_fd8623078b7ff8cc3a64a74d3d4fabd3_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180060630 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x180063700 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     ?ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z @ 0x18035FF1C (-ForceAppShutdown@StoreFrontHelper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return a1;
}
