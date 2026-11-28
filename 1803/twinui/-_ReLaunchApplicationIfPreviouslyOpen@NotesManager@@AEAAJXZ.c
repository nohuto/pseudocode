/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x180277C00
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x18025CE10 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x180254DB8 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___ @ 0x1802557BC (Windows--Internal--ComTaskPool--QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257B60 (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x18025FD5C (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18026448C (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // edi
  char v3; // bl
  _WORD *v4; // rsi
  __int64 v5; // rcx
  char v7[8]; // [rsp+20h] [rbp-178h] BYREF
  unsigned int v8[2]; // [rsp+28h] [rbp-170h] BYREF
  __int64 v9; // [rsp+30h] [rbp-168h]
  _QWORD v10[40]; // [rsp+40h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v9 = -2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"ReLaunchApplicationIfPreviouslyOpen");
  v10[0] = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v10);
  v2 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
         L"LaunchOnNextUserSession",
         v8) >= 0
    && v8[0] )
  {
    v3 = 0;
    v4 = (_WORD *)*((_QWORD *)this + 54);
    if ( v4 && *v4 )
    {
      v3 = 1;
      v7[0] = 1;
      NotesManagerTelemetry::LaunchApplication<bool>((__int64)v7);
      *(_QWORD *)v8 = v4;
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_3cfc16bba909c517cbff8c21b4572efa___(v5, v8);
    }
  }
  else
  {
    v3 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v10,
    v3);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3983LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v10);
  return (unsigned int)v2;
}
