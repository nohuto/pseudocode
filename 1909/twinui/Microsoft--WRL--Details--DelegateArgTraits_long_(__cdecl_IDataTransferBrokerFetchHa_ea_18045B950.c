/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_98b5a4c7855a7579cac71a7f2091b03c___1_::Invoke @ 0x18045B950
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IDataTransferBrokerFetchHandler::___void__::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_98b5a4c7855a7579cac71a7f2091b03c___1_::Invoke(
        __int64 a1)
{
  __int64 v1; // r8

  PostMessageW(*(HWND *)(a1 + 16), 0x401u, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_ProximitySendSupportCheck_Stop, v1);
  return 0LL;
}
