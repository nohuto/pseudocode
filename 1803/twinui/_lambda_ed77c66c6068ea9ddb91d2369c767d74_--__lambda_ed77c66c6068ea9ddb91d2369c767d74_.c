/*
 * XREFs of _lambda_ed77c66c6068ea9ddb91d2369c767d74_::__lambda_ed77c66c6068ea9ddb91d2369c767d74_ @ 0x1800BB554
 * Callers:
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$9 @ 0x1800BD262 (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C0B00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_1800C0B00.c)
 */

__int64 __fastcall lambda_ed77c66c6068ea9ddb91d2369c767d74_::__lambda_ed77c66c6068ea9ddb91d2369c767d74_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
