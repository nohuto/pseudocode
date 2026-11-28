/*
 * XREFs of WPP_SF_q @ 0x180375F58
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x18037311C (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x1803732CC (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18037E520 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18037E820 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke @ 0x18038BDE0 (DirectUI--SimpleTimer--InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___::DoInvoke @ 0x18038BE40 (DirectUI--SimpleTimer--InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___::DoInvoke @ 0x18038BF90 (DirectUI--SimpleTimer--InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_41b351f71adbb2e21d51f0021f51c315___1_::Invoke @ 0x18038C650 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler--_)(voi.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038CB30 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18038D588 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18038D854 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803E43A8 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
