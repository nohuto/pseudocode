/*
 * XREFs of WPP_SF_q @ 0x1801CAE20
 * Callers:
 *     ?GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z @ 0x1801C89C0 (-GetMediaPlaybackInfo@CBackStackMediaPlayDataSource@@UEAAJPEAUMediaPlaybackInfo@@@Z.c)
 *     ?OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataSource@@W4MediaPlaybackDataChangedEvent@@@Z @ 0x1801C8FB0 (-OnMediaPlaybackDataChangedEvent@CBackStackMusicPlayActivationInfo@@UEAAJPEAUIMediaPlaybackDataS.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9A28 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9C84 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801C9D0C (-_CompleteFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801CA438 (-_ReportTimeout@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ @ 0x1801CA60C (-_StartTimer@CBackStackMusicPlayActivationInfo@@AEAAJXZ.c)
 *     ?_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ @ 0x1801CA7B0 (-_SubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAJXZ.c)
 *     ?_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ @ 0x1801CA934 (-_UnsubscribeToNowPlayingSessionManagerNotifications@CMediaPlaybackDataSourceService@@AEAAXXZ.c)
 *     ??0MiracastConnection@@QEAA@XZ @ 0x1803C176C (--0MiracastConnection@@QEAA@XZ.c)
 *     ??1MiracastConnection@@UEAA@XZ @ 0x1803C1904 (--1MiracastConnection@@UEAA@XZ.c)
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1803CC900 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1803CCC00 (-DisconnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___::DoInvoke @ 0x1803D90D0 (DirectUI--SimpleTimer--InvokeHelper__lambda_1bd9c237c1d75eab388a8cb41ac65732___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___::DoInvoke @ 0x1803D91D0 (DirectUI--SimpleTimer--InvokeHelper__lambda_c8f0295f6107d14b510bce6b63ec5a30___--DoInvoke.c)
 *     DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::DoInvoke @ 0x1803D9230 (DirectUI--SimpleTimer--InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___--DoInvoke.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler::_)(void)___ptr64_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_d8acf1bbd7fffb589cca011bb596e1d0___1_::Invoke @ 0x1803D98B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IDataTransferBrokerFetchHandler--_)(voi.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D9D60 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA734 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803DA9D0 (-_ActivateShortcut@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z @ 0x180467B64 (-OnMediaAppCommand@CTransportControlsElement@@QEAAJK@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_q(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const void *_a1)
{
  const void *v4; // [rsp+68h] [rbp+20h] BYREF

  v4 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v4, 8LL, 0LL);
}
