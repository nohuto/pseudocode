/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x1802E3A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x1802DC910 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DD500 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DE270 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x1802E6714 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802EB50C (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 */

__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        INotesManagerCallback *pCallback,
        unsigned int *pCookie)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  NotesManager::RegisterCallback::__l4::<lambda_c08980453fdf8db8b180efb9baf16203> functor; // [rsp+20h] [rbp-178h] BYREF
  NotesManagerTelemetry::RegisterCallback activity; // [rsp+40h] [rbp-158h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "RegisterCallback",
    (bool)pCookie);
  activity.__vftable = (NotesManagerTelemetry::RegisterCallback_vtbl *)NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity(&activity, pCallback);
  functor.pCallback = pCallback;
  functor.__this = (NotesManager *)((char *)this - 136);
  functor.pCookie = pCookie;
  v6 = wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___(&functor);
  v7 = v6;
  if ( v6 >= 0 )
  {
    NotesManagerTelemetry::RegisterCallback::Stop(&activity, *pCookie);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xB51u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback(&activity);
  return v7;
}
