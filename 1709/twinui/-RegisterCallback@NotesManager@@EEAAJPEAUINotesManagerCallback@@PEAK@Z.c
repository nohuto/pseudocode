/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x18031BEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___ @ 0x180315650 (wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180316364 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ @ 0x180316F80 (--1RegisterCallback@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z @ 0x18031E5F0 (-StartActivity@RegisterCallback@NotesManagerTelemetry@@QEAAXPEAX@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1803229CC (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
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

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "RegisterCallback",
    (bool)pCookie);
  activity.__vftable = (NotesManagerTelemetry::RegisterCallback_vtbl *)NotesManagerTelemetry::RegisterCallback::`vftable';
  NotesManagerTelemetry::RegisterCallback::StartActivity(&activity, pCallback);
  functor.pCallback = pCallback;
  functor.__this = (NotesManager *)((char *)this - 152);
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
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA6Eu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v6);
  }
  NotesManagerTelemetry::RegisterCallback::~RegisterCallback(&activity);
  return v7;
}
