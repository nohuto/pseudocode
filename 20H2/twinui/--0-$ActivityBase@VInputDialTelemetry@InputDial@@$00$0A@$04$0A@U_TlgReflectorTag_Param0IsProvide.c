/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180052078
 * Callers:
 *     ?StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ @ 0x18007DD80 (-StartDeviceListener@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x18007DF18 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     ?InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ @ 0x18007E110 (-InitializeDisplayChangeNotification@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ @ 0x18007E200 (-InitializeMessageServiceEventsSource@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x18024BF70 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 *     ?OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18024F280 (-OnViewPropertiesChanging@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18024F7C0 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z @ 0x1802509E0 (-SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x18025268C (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _lambda_febbaeedf811a54b148b08559d2df5df_::operator() @ 0x18025B978 (_lambda_febbaeedf811a54b148b08559d2df5df_--operator().c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180261078 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18026969C (-_ProcessFocusChangedEvent@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180269BC8 (-_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180269CC8 (-_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x18026A218 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x18026A860 (-_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18026ECE0 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18005167C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        struct wil::details::IFailureCallback *a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    (struct wil::details::IFailureCallback *)((char *)a1 + 96),
    0);
  *((_QWORD *)a1 + 6) = (char *)a1 + 56;
  *((_DWORD *)a1 + 14) = 0;
  *((_DWORD *)a1 + 24) = 0;
  *((_QWORD *)a1 + 14) = 0LL;
  *((_DWORD *)a1 + 33) = 0;
  *((_BYTE *)a1 + 60) = 0;
  *((_BYTE *)a1 + 120) = 0;
  *((_QWORD *)a1 + 13) = a2;
  *((_DWORD *)a1 + 32) = 1;
  *((_QWORD *)a1 + 35) = 0LL;
  *((_QWORD *)a1 + 36) = 0LL;
  memset_0((char *)a1 + 136, 0, 0x90uLL);
  *((_QWORD *)a1 + 37) = 0LL;
  *((_QWORD *)a1 + 38) = 0LL;
  return a1;
}
