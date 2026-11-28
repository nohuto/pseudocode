/*
 * XREFs of ?SetFocusToPreviousView@NotesManager@@EEAAJXZ @ 0x1802C6060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802BF764 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802C0688 (--1SetFocusToPreviousView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ @ 0x1802C8870 (-StartActivity@SetFocusToPreviousView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C9F94 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E0450 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToPreviousView(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"SetFocusToPreviousView");
  v5[0] = &NotesManagerTelemetry::SetFocusToPreviousView::`vftable';
  NotesManagerTelemetry::SetFocusToPreviousView::StartActivity((NotesManagerTelemetry::SetFocusToPreviousView *)v5);
  v2 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 136), 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D9,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  NotesManagerTelemetry::SetFocusToPreviousView::~SetFocusToPreviousView((NotesManagerTelemetry::SetFocusToPreviousView *)v5);
  return v3;
}
