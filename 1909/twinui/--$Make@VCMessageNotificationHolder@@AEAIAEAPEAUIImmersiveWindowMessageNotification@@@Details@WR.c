/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800CBD44
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18005FE20 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800CBE8C (--0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800CBF74 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        _QWORD *a1,
        unsigned int *a2,
        struct IImmersiveWindowMessageNotification **a3)
{
  CMessageNotificationHolder *v6; // rax

  *a1 = 0LL;
  v6 = (CMessageNotificationHolder *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    CMessageNotificationHolder::CMessageNotificationHolder(v6, *a2, *a3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1);
  }
  return a1;
}
