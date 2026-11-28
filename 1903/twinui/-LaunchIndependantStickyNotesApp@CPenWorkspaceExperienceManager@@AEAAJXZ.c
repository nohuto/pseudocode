/*
 * XREFs of ?LaunchIndependantStickyNotesApp@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180218CB8
 * Callers:
 *     ?ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C0D8 (-ShowRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801131D0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180215B08 (--0-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag.c)
 *     ??1?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180216248 (--1-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ?Destroy@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18021765C (-Destroy@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflec.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218724 (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z @ 0x180218960 (-LaunchAppBelowLock@CPenWorkspaceExperienceManager@@AEAAJQEBG0@Z.c)
 *     ?StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ @ 0x18021C794 (-StartActivity@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18021CC00 (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021FB64 (-reset@-$shared_object@V-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPenWorkspaceExperienceManager::LaunchIndependantStickyNotesApp(
        CPenWorkspaceExperienceManager *this)
{
  const char *v2; // rdx
  const _TlgProvider_t *m_providerHandle; // rcx
  bool v4; // r8
  bool v5; // bl
  CPenWorkspaceExperienceManager *v6; // rcx
  signed int v7; // eax
  PWSExperienceManagerTelemetry::NotesApplicationLaunch activity; // [rsp+40h] [rbp-178h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+180h] [rbp-38h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+0h]

  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_252._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    v2,
    v4);
  activity.__vftable = (PWSExperienceManagerTelemetry::NotesApplicationLaunch_vtbl *)PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::StartActivity(&activity);
  v5 = 1;
  if ( (int)CPenWorkspaceExperienceManager::LaunchAppAboveLock(
              this,
              L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
              L"/LaunchKind:InkWorkspace") < 0 )
  {
    v7 = CPenWorkspaceExperienceManager::LaunchAppBelowLock(
           v6,
           L"Microsoft.MicrosoftStickyNotes_8wekyb3d8bbwe!App",
           L"/LaunchKind:InkWorkspace");
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        0x6A9u,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v7);
      v5 = 0;
    }
  }
  PWSExperienceManagerTelemetry::NotesApplicationLaunch::Stop(&activity, v5);
  activity.__vftable = (PWSExperienceManagerTelemetry::NotesApplicationLaunch_vtbl *)PWSExperienceManagerTelemetry::NotesApplicationLaunch::`vftable';
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Destroy(&activity);
  wil::details::shared_object<wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&activity.m_sharedActivityData);
  wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>(&activity.m_activityData);
  if ( activity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activity.m_callbackHolder);
  return 0LL;
}
