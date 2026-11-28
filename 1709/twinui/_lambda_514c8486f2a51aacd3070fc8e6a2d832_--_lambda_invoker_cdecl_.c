/*
 * XREFs of _lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_ @ 0x1803BAF50
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1803BB2E0 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 */

void __fastcall lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_(
        _TP_CALLBACK_INSTANCE *__p1,
        void *pvContext,
        _TP_TIMER *__p3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CRunningShareUI::_ShowToast(
      *(CRunningShareUI **)pvContext,
      *((__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001 *)pvContext + 2));
    CoUninitialize();
  }
}
