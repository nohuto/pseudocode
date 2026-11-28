/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_6e326aeb2d3c2b8f8a9b4d1b35edc0ae___1_::Invoke @ 0x180441E00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void____ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_6e326aeb2d3c2b8f8a9b4d1b35edc0ae___1_::Invoke(
        __int64 a1)
{
  __int64 v1; // r8

  PostMessageW(*(HWND *)(a1 + 16), 0x401u, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendSupportCheck_Stop, v1);
  return 0LL;
}
