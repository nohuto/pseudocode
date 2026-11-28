/*
 * XREFs of _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_ @ 0x18038CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038D0EC (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 */

void __fastcall lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_(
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
