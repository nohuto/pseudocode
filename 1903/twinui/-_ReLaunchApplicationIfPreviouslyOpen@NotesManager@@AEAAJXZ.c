/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18002B6F8
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x18002B6A0 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x18002BE98 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x18002C098 (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18002C7F0 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180064D68 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802DBC9C (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___ @ 0x1802DC16C (Windows--Internal--ComTaskPool--QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802DF700 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802DFCBC (_anonymous_namespace_--GetApplicationState.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this, __int64 a2, bool a3)
{
  HRESULT v4; // esi
  bool v5; // di
  wchar_t *pszStringData; // rbx
  HRESULT v8; // eax
  Windows::Internal::TaskApartment v9; // ecx
  unsigned int pdwData[2]; // [rsp+38h] [rbp-D0h] BYREF
  NotesManager::_ReLaunchApplicationIfPreviouslyOpen::__l20::<lambda_03880ce23445dbc2e34b1a77aa5d3ddd> apartment; // [rsp+40h] [rbp-C8h] BYREF
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "ReLaunchApplicationIfPreviouslyOpen",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&activity.m_callbackHolder);
  v4 = 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         &pdwData[1]) >= 0
    && pdwData[1] )
  {
    v5 = 0;
    pszStringData = this->m_applicationName._pszStringData;
    if ( pszStringData && *pszStringData )
    {
      v5 = 1;
      pdwData[1] = 0;
      v8 = NotesManager::CheckAreStickyNotesUsingNewApis(
             (NotesManager *)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,INotesManager,IApplicationFrameEventHandler,IImmersiveWindowMessageNotification,IImmersiveSessionIdleNotification,IImmersiveLayoutChanges,IApplicationStateChangeHandler,IPrivilegedOperationsConsumer> >,
             (int *)&pdwData[1]);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x10FFu,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8);
      LOBYTE(pdwData[0]) = 1;
      NotesManagerTelemetry::LaunchApplication<bool>((bool *)pdwData);
      if ( pdwData[1] )
      {
        pdwData[1] = 0;
        if ( anonymous_namespace_::GetApplicationState(pszStringData, (PLM_APPLICATION_STATE *)&pdwData[1]) < 0
          || pdwData[1] != 1 )
        {
          ActivateApplicationForLaunch(pszStringData, L"/LaunchKind:Reboot", pszStringData, AOI_NONE, 0LL, 0LL);
        }
      }
      else
      {
        apartment.pAppName = pszStringData;
        apartment.launchReason = L"/LaunchKind:Reboot";
        v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___(v9, &apartment);
      }
    }
  }
  else
  {
    v5 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&activity.m_callbackHolder,
    v5);
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1119u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v4);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)&activity.m_callbackHolder);
  return (unsigned int)v4;
}
