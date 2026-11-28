/*
 * XREFs of ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18001DB48
 * Callers:
 *     ?PerformDelayedInitialization@NotesManager@@EEAAJXZ @ 0x18001DAF0 (-PerformDelayedInitialization@NotesManager@@EEAAJXZ.c)
 * Callees:
 *     ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x18001E7CC (--1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x18001E8E8 (-Stop@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAX_N@Z.c)
 *     ?StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ @ 0x18001EBCC (-StartActivity@ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800232A8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z @ 0x1802BDF00 (--$LaunchApplication@_N@NotesManagerTelemetry@@SAX$$QEA_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___ @ 0x1802BE654 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___.c)
 */

__int64 __fastcall NotesManager::_ReLaunchApplicationIfPreviouslyOpen(NotesManager *this)
{
  int v2; // edi
  bool v3; // bl
  _WORD *v5; // rsi
  __int64 v6; // rcx
  int v7; // [rsp+20h] [rbp-168h] BYREF
  unsigned int v8[2]; // [rsp+28h] [rbp-160h] BYREF
  _QWORD v9[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v9);
  v9[0] = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::StartActivity((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v9);
  v2 = 0;
  if ( (int)SHRegGetDWORD(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\Notes",
              L"LaunchOnNextUserSession",
              v8) >= 0
    && v8[0] )
  {
    v5 = (_WORD *)*((_QWORD *)this + 53);
    v3 = 0;
    if ( v5 && *v5 )
    {
      v3 = 1;
      LOBYTE(v7) = 1;
      NotesManagerTelemetry::LaunchApplication<bool>(&v7);
      *(_QWORD *)v8 = v5;
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_a7414f4f8877fb0c8cb3eaee96ab2082___(v6, v8);
    }
  }
  else
  {
    v3 = 0;
  }
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::Stop(
    (NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v9,
    v3);
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9D,
      (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2,
      v7);
  NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen((NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *)v9);
  return (unsigned int)v2;
}
