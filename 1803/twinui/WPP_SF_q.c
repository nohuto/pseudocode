/*
 * XREFs of WPP_SF_q @ 0x1803142C8
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x1803115F4 (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180311784 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18031C3A0 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18031C690 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___::DoInvoke @ 0x180328AC0 (DirectUI--SimpleTimer--InvokeHelper__lambda_16c2c808d0b20943167fa2a62fc19f56___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___::DoInvoke @ 0x180328BD0 (DirectUI--SimpleTimer--InvokeHelper__lambda_4fdb6529cda8f3307ad8f7efa58cffb3___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_716adae5873f54ffb62ea2c5a08b1d0e___::DoInvoke @ 0x180328C30 (DirectUI--SimpleTimer--InvokeHelper__lambda_716adae5873f54ffb62ea2c5a08b1d0e___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_6ae99f5ead2246b7b362d6fda1ad9dd9___1_::Invoke @ 0x180329360 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler--_)(voi.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180329810 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18032A1B4 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x18032A450 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x1803A2084 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_q(TRACEHANDLE a1, USHORT a2, const GUID *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return TraceMessage(a1, 0x2Bu, a3, a2, va, 8LL, 0LL);
}
