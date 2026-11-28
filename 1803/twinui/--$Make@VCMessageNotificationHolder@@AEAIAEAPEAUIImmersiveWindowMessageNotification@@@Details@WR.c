/*
 * XREFs of ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180397728
 * Callers:
 *     ?CreateInstance@CMessageNotificationHolder@@SAJIPEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18039812C (-CreateInstance@CMessageNotificationHolder@@SAJIPEAUIImmersiveWindowMessageNotification@@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180397C94 (--0CMessageNotificationHolder@@QEAA@IPEAUIImmersiveWindowMessageNotification@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
        __int64 *a1,
        unsigned int *a2,
        struct IImmersiveWindowMessageNotification **a3)
{
  CMessageNotificationHolder *v6; // rax
  CMessageNotificationHolder *v7; // rax

  *a1 = 0LL;
  v6 = (CMessageNotificationHolder *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CMessageNotificationHolder::CMessageNotificationHolder(v6, *a2, *a3);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v7);
  }
  return a1;
}
