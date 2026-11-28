/*
 * XREFs of _lambda_dcb274f288bc3b7bac1770d04ebdb625_::__lambda_dcb274f288bc3b7bac1770d04ebdb625_ @ 0x180133758
 * Callers:
 *     __lambda_29e748752007521b1953b2222a783f11_::operator()_::_1_::dtor$9 @ 0x180134F47 (__lambda_29e748752007521b1953b2222a783f11_--operator()_--_1_--dtor$9.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180078AB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImm_ea_180078AB0.c)
 */

__int64 __fastcall lambda_dcb274f288bc3b7bac1770d04ebdb625_::__lambda_dcb274f288bc3b7bac1770d04ebdb625_(__int64 *a1)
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
