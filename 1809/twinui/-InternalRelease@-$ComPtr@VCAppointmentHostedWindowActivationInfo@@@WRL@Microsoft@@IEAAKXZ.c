/*
 * XREFs of ?InternalRelease@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1801225F4
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18011B71C (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@AEBURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x18011B81C (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEBURect@Foundat.c)
 *     ??4?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x18011E408 (--4-$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVCAppointmen.c)
 *     _lambda_7745c28e2258af6f15250182bf783b3d_::operator() @ 0x18011E47C (_lambda_7745c28e2258af6f15250182bf783b3d_--operator().c)
 *     _lambda_77f6942966cb3f626163ee52eb7145a4_::operator() @ 0x18011E618 (_lambda_77f6942966cb3f626163ee52eb7145a4_--operator().c)
 *     _lambda_8f80ab121a9b840d0ab55806d95aa9e7_::operator() @ 0x18011E7C0 (_lambda_8f80ab121a9b840d0ab55806d95aa9e7_--operator().c)
 *     ??_ECAddAppointmentOperation@@UEAAPEAXI@Z @ 0x18011F190 (--_ECAddAppointmentOperation@@UEAAPEAXI@Z.c)
 *     ??_ECRemoveAppointmentOperation@@UEAAPEAXI@Z @ 0x18011F360 (--_ECRemoveAppointmentOperation@@UEAAPEAXI@Z.c)
 *     ??_GCReplaceAppointmentOperation@@UEAAPEAXI@Z @ 0x18011F3E0 (--_GCReplaceAppointmentOperation@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@UIHostedFlyoutActivationInfo@567@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123920 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCHos_ea_180123920.c)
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
