/*
 * XREFs of _lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_ @ 0x18036C090
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x18036C47C (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 */

void __fastcall lambda_514c8486f2a51aacd3070fc8e6a2d832_::_lambda_invoker_cdecl_(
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
