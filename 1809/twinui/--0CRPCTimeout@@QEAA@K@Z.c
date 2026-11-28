/*
 * XREFs of ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18006D67C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800993A0 (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     _lambda_dd395a8e0e4d0f6efe28bb9e595aea84_::operator() @ 0x1800AAC50 (_lambda_dd395a8e0e4d0f6efe28bb9e595aea84_--operator().c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800ACDB0 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180108E74 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_9538244729f8296114e3973c16f93e07_::operator() @ 0x180112038 (_lambda_9538244729f8296114e3973c16f93e07_--operator().c)
 *     _lambda_9b00b14829a15d785641019299745293_::operator() @ 0x180113098 (_lambda_9b00b14829a15d785641019299745293_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180115B60 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801161F0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801DEE50 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x1801F0344 (_lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1801F09C0 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x180287D0C (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 *     _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802BCEB8 (_lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator().c)
 *     _lambda_1c0294cfe30184ca392c593963e573a4_::operator() @ 0x180353FF4 (_lambda_1c0294cfe30184ca392c593963e573a4_--operator().c)
 *     _lambda_47ce1eee3e1af3055c85255f4efdb1a0_::operator() @ 0x180354060 (_lambda_47ce1eee3e1af3055c85255f4efdb1a0_--operator().c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x18035C810 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ @ 0x18037ABC0 (-RequestPlayToSource@CPlayToCharmSession@@UEAAJXZ.c)
 *     ?_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z @ 0x18037BEBC (-_Disconnect@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@@Z.c)
 *     ?_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSource@@@Z @ 0x18037C63C (-_GetMediaPlaybackDataSource@CPlayToCharmSession@@AEAAJPEAUHWND__@@PEAPEAUIMediaPlaybackDataSour.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x180386050 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803EC848 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x180099674 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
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
