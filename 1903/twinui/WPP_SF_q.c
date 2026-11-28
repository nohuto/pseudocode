/*
 * XREFs of WPP_SF_q @ 0x180396B18
 * Callers:
 *     ??0MiracastConnection@@QEAA@XZ @ 0x180393D0C (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x180393EBC (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18039F1B0 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x18039F4A0 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___::DoInvoke @ 0x1803ACB50 (DirectUI--SimpleTimer--InvokeHelper__lambda_0dda55924c3d013e4b5e3db0475af50f___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___::DoInvoke @ 0x1803ACBB0 (DirectUI--SimpleTimer--InvokeHelper__lambda_214b45390178f56b2faf41122cb084a8___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___::DoInvoke @ 0x1803ACD00 (DirectUI--SimpleTimer--InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_47079f9f0850247f0f2379f92b56efbd___1_::Invoke @ 0x1803AD420 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHa_ea_1803AD420.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AD9C0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE468 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE734 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180408458 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_q(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const void *_a1)
{
  const void *v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v4, 8LL, 0LL);
}
