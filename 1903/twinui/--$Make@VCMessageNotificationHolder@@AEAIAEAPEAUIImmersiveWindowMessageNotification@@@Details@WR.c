/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800C73E8
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18008B4F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800C7530 (--0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1800C7618 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CMessageNotificationHolder> *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        Microsoft::WRL::ComPtr<CMessageNotificationHolder> *result,
        unsigned int *<args_0>,
        IImmersiveWindowMessageNotification **<args_1>)
{
  CMessageNotificationHolder *v6; // rax
  CMessageNotificationHolder *v7; // rax

  result->ptr_ = 0LL;
  v6 = (CMessageNotificationHolder *)operator new(0x38uLL, &std::nothrow);
  if ( v6 )
  {
    CMessageNotificationHolder::CMessageNotificationHolder(v6, *<args_0>, *<args_1>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v7);
  }
  return result;
}
