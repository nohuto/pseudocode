/*
 * XREFs of _lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_ @ 0x18038BD30
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18038C11C (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 */

void __fastcall lambda_f795b398bce3d67861a5d022c6b5ace7_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_TIMER a3)
{
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    CRunningShareUI::_ShowToast(*(_QWORD *)a2, a2[2]);
    CoUninitialize();
  }
}
