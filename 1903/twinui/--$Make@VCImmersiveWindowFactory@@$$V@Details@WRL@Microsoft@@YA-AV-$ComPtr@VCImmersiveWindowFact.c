/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18016BDDC
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x18016CF80 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___ @ 0x180223B50 (ActivateExperienceWithPropertySetCore__lambda_270ffa6baa300d1943c83d59fd5e0609___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___ @ 0x180223D74 (ActivateExperienceWithPropertySetCore__lambda_c7b169fba69fd79fe9f607e958de189f___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x1804211DC (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result)
{
  CImmersiveWindowFactory *v2; // rax
  CMessageNotificationHolder *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xC0uLL, &std::nothrow);
  if ( v2 )
  {
    CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v3);
  }
  return result;
}
