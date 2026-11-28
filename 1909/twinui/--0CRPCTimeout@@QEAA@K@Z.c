/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800709CC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C7EF8 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x18012AE4C (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_06bba59364bb1426216acabb19b819b9_::operator() @ 0x180133DF4 (_lambda_06bba59364bb1426216acabb19b819b9_--operator().c)
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180138180 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180138810 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801F5FF0 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x1802083B4 (_lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180208B24 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     _lambda_dd684cc4a91793ef3c7a2808d80a29fb_::operator() @ 0x18028EABC (_lambda_dd684cc4a91793ef3c7a2808d80a29fb_--operator().c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18029C840 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1802A4A70 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 *     _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802D9BB8 (_lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator().c)
 *     _lambda_a95fec8a84d9c093855208333b00377e_::operator() @ 0x180373BF4 (_lambda_a95fec8a84d9c093855208333b00377e_--operator().c)
 *     _lambda_aec159daf75c9a566e43618f77172940_::operator() @ 0x180373C60 (_lambda_aec159daf75c9a566e43618f77172940_--operator().c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x18037C2D0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039A460 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18039A960 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18039BC4C (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18039C3C0 (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x1803A5C80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x180415D9C (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18012B52C (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 */

CRPCTimeout *__fastcall CRPCTimeout::CRPCTimeout(_QWORD *Parameter, DWORD DueTime)
{
  DWORD CurrentThreadId; // eax

  CurrentThreadId = GetCurrentThreadId();
  Parameter[2] = 0LL;
  *(_DWORD *)Parameter = CurrentThreadId;
  *((_BYTE *)Parameter + 4) = 0;
  *((_DWORD *)Parameter + 2) = -2147467259;
  CBaseRPCTimeout::Arm(Parameter, DueTime);
  return (CRPCTimeout *)Parameter;
}
