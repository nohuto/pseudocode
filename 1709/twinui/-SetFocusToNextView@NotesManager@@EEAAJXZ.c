/*
 * XREFs of ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x18031C5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x180317098 (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ @ 0x18031EBA0 (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180320260 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180336270 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToNextView(NotesManager *this, __int64 a2, bool a3)
{
  HRESULT v4; // eax
  HRESULT v5; // edx
  unsigned int v6; // ebx
  NotesManagerTelemetry::SetFocusToNextView activity; // [rsp+30h] [rbp-158h] BYREF
  void *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "SetFocusToNextView",
    a3);
  activity.__vftable = (NotesManagerTelemetry::SetFocusToNextView_vtbl *)NotesManagerTelemetry::SetFocusToNextView::`vftable';
  NotesManagerTelemetry::SetFocusToNextView::StartActivity(&activity);
  v4 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 152), 1);
  v6 = v4;
  if ( v4 >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v5);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8CAu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4);
  }
  NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(&activity);
  return v6;
}
