/*
 * XREFs of ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1802A8D40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A2E34 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z @ 0x1800A2E54 (-Attach@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@QEAAXPEAVCInputHostLayout@@@Z.c)
 *     ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1802A8358 (-_ProcessNextNotification@CInputHostLayout@@AEAAJXZ.c)
 */

void __fastcall CInputHostLayout::_s_ProcessNotificationQueue(
        _TP_CALLBACK_INSTANCE *__formal,
        CInputHostLayout *pContext,
        _TP_WORK *a3)
{
  Microsoft::WRL::ComPtr<CInputHostLayout> spInputHostLayoutImpl; // [rsp+48h] [rbp+20h] BYREF

  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    spInputHostLayoutImpl.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CInputHostLayout>::Attach(&spInputHostLayoutImpl, pContext);
    CInputHostLayout::_ProcessNextNotification(spInputHostLayoutImpl.ptr_);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&spInputHostLayoutImpl);
    CoUninitialize();
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(&spInputHostLayoutImpl);
  }
}
