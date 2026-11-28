/*
 * XREFs of ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802E3270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD3E0 (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E5F2C (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802E78BC (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802FFAE0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToPreviousView(NotesManager *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  if ( *((_BYTE *)this + 536) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"SetFocusToPreviousView");
  v5[0] = &NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  NotesManagerTelemetry::SetFocusToPreviousView::StartActivity((NotesManagerTelemetry::SetFocusToPreviousView *)v5);
  v3 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 136), 0);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98C,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView((NotesManagerTelemetry::SetFocusToPreviousView *)v5);
  return v4;
}
