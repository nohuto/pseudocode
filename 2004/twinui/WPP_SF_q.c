/*
 * XREFs of WPP_SF_q @ 0x18036A7AC
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180367904 (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180367AC0 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18036B350 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18036B650 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___::DoInvoke @ 0x1803785C0 (DirectUI--SimpleTimer--InvokeHelper__lambda_948e642299739e3268ec1fde461bdb3a___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___::DoInvoke @ 0x180378620 (DirectUI--SimpleTimer--InvokeHelper__lambda_99f514526de0340ab7d0f16ea293d17f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___::DoInvoke @ 0x180378680 (DirectUI--SimpleTimer--InvokeHelper__lambda_cbbaad59caade5373832abe4dd649317___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_5a6c8461e11ba7e088e5eecd5b14e32f___1_::Invoke @ 0x180378DF0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_180378DF0.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180379260 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180379C8C (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x180379F48 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803D4498 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
