/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180081648
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x1800815F0 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053CEC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x180081A48 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x180081B64 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x180081CF8 (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x18009A010 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802AB1F4 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___ @ 0x1802AB5C4 (Windows--Internal--ComTaskPool--QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___.c)
 *     ?CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z @ 0x1802B1E00 (-CheckAreStickyNotesUsingNewApis@NotesManager@@EEAAJPEAH@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x1802B23C0 (_anonymous_namespace_--GetApplicationState.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // esi
  bool v3; // di
  _WORD *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  int v8; // [rsp+28h] [rbp-E0h]
  unsigned int v9[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v10[2] = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"ReLaunchApplicationIfPreviouslyOpen");
  v11[0] = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v11);
  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         &v9[1]) >= 0
    && v9[1] )
  {
    v3 = 0;
    v5 = (_WORD *)*((_QWORD *)this + 58);
    if ( v5 && *v5 )
    {
      v3 = 1;
      v9[1] = 0;
      v6 = NotesManager::CheckAreStickyNotesUsingNewApis((NotesManager *)((char *)this + 136), (int *)&v9[1]);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x111B,
          (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v6,
          v8);
      LOBYTE(v9[0]) = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(v9);
      if ( v9[1] )
      {
        v9[1] = 0;
        if ( (int)anonymous_namespace_::GetApplicationState(v5, &v9[1]) < 0 || v9[1] != 1 )
          ActivateApplicationForLaunch(v5, L"/LaunchKind:Reboot", v5, 0LL, 0LL, 0LL);
      }
      else
      {
        v10[0] = v5;
        v10[1] = L"/LaunchKind:Reboot";
        v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_03880ce23445dbc2e34b1a77aa5d3ddd___(v7, v10);
      }
    }
  }
  else
  {
    v3 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v11,
    v3);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1135,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v11);
  return (unsigned int)v2;
}
