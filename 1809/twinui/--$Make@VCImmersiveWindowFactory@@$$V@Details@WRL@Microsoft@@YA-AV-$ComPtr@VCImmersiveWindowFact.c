/*
 * XREFs of ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x18015022C
 * Callers:
 *     ?LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z @ 0x1801513E0 (-LaunchDeviceHandler@CAutoPlayUI@@UEAAJPEBG00@Z.c)
 *     ActivateExperienceWithPropertySetCore__lambda_1dd5c0261d80117c1c27db3ac49c0127___ @ 0x18020A3BC (ActivateExperienceWithPropertySetCore__lambda_1dd5c0261d80117c1c27db3ac49c0127___.c)
 *     ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___ @ 0x18020A5DC (ActivateExperienceWithPropertySetCore__lambda_4091db2024c11074c943c520f3924461___.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800B1884 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CImmersiveWindowFactory@@QEAA@XZ @ 0x180406328 (--0CImmersiveWindowFactory@@QEAA@XZ.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(__int64 *a1)
{
  CImmersiveWindowFactory *v2; // rax
  CImmersiveWindowFactory *v3; // rax

  *a1 = 0LL;
  v2 = (CImmersiveWindowFactory *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CImmersiveWindowFactory::CImmersiveWindowFactory(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v3);
  }
  return a1;
}
