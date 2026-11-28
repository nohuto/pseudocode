/*
 * XREFs of ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x180332DF4
 * Callers:
 *     ?s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18033A140 (-s_TopWndProc@NotesManager@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316A98 (--1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ @ 0x18031D958 (-StartActivity@HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_HandleFocusOnWindowMessage(HWND wParam, __int64 a2, bool a3)
{
  BOOL v4; // eax
  HRESULT v5; // edx
  const char *v6; // r9
  unsigned int LastError; // ebx
  NotesManagerTraceLogging::HandleFocusOnWindowMessage activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandleFocusOnWindowMessage",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::HandleFocusOnWindowMessage_vtbl *)NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::StartActivity(&activity);
  v4 = SetForegroundWindow(wParam);
  LastError = 0;
  if ( v4 )
    wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
  else
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x17B3u,
                  "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                  v6);
  NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage(&activity);
  return LastError;
}
