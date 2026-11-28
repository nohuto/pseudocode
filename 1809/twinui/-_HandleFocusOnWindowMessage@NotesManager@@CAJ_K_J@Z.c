/*
 * XREFs of ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802DCFD4
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E4250 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001EB30 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001EF20 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802BFF78 (--1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802C7438 (-StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleFocusOnWindowMessage(HWND hWnd)
{
  BOOL v2; // eax
  const char *v3; // r9
  unsigned int LastError; // ebx
  _QWORD v6[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"HandleFocusOnWindowMessage");
  v6[0] = &NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::StartActivity((NotesManagerTraceLogging::HandleFocusOnWindowMessage *)v6);
  v2 = SetForegroundWindow(hWnd);
  LastError = 0;
  if ( v2 )
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v6);
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x17C6,
                  (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v3);
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage((NotesManagerTraceLogging::HandleFocusOnWindowMessage *)v6);
  return LastError;
}
