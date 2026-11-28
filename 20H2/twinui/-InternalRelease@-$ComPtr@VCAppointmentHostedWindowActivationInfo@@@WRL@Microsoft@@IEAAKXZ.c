/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180146868
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18013F9F4 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18013FAF8 (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18014289C (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     ??R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV?$CBasicResult@E$0A@@Internal@Windows@@@Z @ 0x180142910 (--R_lambda_3f38bce8aed2347495e77c774b16575f_@@QEAAJAEAV-$CBasicResult@E$0A@@Internal@Windows@@@Z.c)
 *     ??R_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x180142ABC (--R_lambda_a1e75da4ef2c3c065ffeb9f08cddd285_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z @ 0x180142D80 (--R_lambda_dc728b106c3cd02111e132170fdb9489_@@QEAAJAEAVCHSTRINGResult@Internal@Windows@@@Z.c)
 *     ??_ECAddAppointmentOperation@@UEAAPEAXI@Z @ 0x180143780 (--_ECAddAppointmentOperation@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z @ 0x180143950 (--_ECRemoveAppointmentOperation@@UEAAPEAXI@Z.c)
 *     ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x1801439D0 (--_GCReplaceAppointmentOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180147C70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHos_ea_180147C70.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo>::Release(v1);
  }
  return result;
}
