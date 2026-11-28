/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AE3A4
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800684BC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800ADFFC (-_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800AE330 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?_PrintingWorker@CDevicesFlow@@AEAAXXZ @ 0x1800C3380 (-_PrintingWorker@CDevicesFlow@@AEAAXXZ.c)
 *     ??1CRPCTimeout@@QEAA@XZ @ 0x180129E20 (--1CRPCTimeout@@QEAA@XZ.c)
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180129EA4 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_4d4270277251cc850a47235fb7e5fa94_::operator() @ 0x180133534 (_lambda_4d4270277251cc850a47235fb7e5fa94_--operator().c)
 *     _lambda_99576cb762be0b07b7f8daf2f385d329_::operator() @ 0x18013361C (_lambda_99576cb762be0b07b7f8daf2f385d329_--operator().c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180137460 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180137AF0 (-OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?InternalResumeRT@CAppBarTask@@UEAAJXZ @ 0x1801D83F0 (-InternalResumeRT@CAppBarTask@@UEAAJXZ.c)
 *     _lambda_8c194a8ce3bb555f079ee731e814a2e0_::operator() @ 0x1801EA930 (_lambda_8c194a8ce3bb555f079ee731e814a2e0_--operator().c)
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x1801EB0F4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     _lambda_febbaeedf811a54b148b08559d2df5df_::operator() @ 0x18025AD7C (_lambda_febbaeedf811a54b148b08559d2df5df_--operator().c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x1802768EC (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 *     _lambda_eaf5957f41e24c3ea6474ca01bac775d_::operator() @ 0x1802AA258 (_lambda_eaf5957f41e24c3ea6474ca01bac775d_--operator().c)
 *     ??R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x1803486BC (--R_lambda_a95fec8a84d9c093855208333b00377e_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ??R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x180348728 (--R_lambda_aec159daf75c9a566e43618f77172940_@@QEBAJPEAUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___::InternalResumeRT @ 0x180350E30 (shell--TaskScheduler--CSimpleRunnableTask__lambda_3f6808404816212a0597dc6a88e0d3a5___--InternalR.c)
 *     ?CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z @ 0x1803587B8 (-CacheAccountsMetaData@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAUHWND__@@@Z.c)
 *     ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180358B9C (-GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180358D64 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z @ 0x180358FB8 (-GetAccountProvidersSize@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAI@Z.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x18035906C (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x1803592E4 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803594EC (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___::Run @ 0x180372F20 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cda27e61a93913f810783a155b1f9306___--Run.c)
 *     ?_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z @ 0x1803DCF28 (-_SanitizeImageStream@CTransportControlsManager@@AEAAJPEAUIStream@@UtagSIZE@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  void *v2; // rdx

  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      DeleteTimerQueueTimer(0LL, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
