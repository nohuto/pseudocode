/*
 * XREFs of ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E7EC8
 * Callers:
 *     ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x180303158 (-_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180066628 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
        NotesManagerTraceLogging::StashPendingSizeAndPosition *this,
        unsigned int viewId,
        const tagSIZE *size,
        const tagPOINT *position)
{
  wil::details::static_lazy<NotesManagerLogging> *v7; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v9; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[9]; // [rsp+40h] [rbp-61h] BYREF
  int v12; // [rsp+D0h] [rbp+2Fh]
  int v13; // [rsp+D4h] [rbp+33h]
  unsigned int v14; // [rsp+110h] [rbp+6Fh] BYREF

  v14 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v7,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[3].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[4].Size = &v14;
    *(_QWORD *)&_TlgData[6].Size = &size->cy;
    *(_QWORD *)&_TlgData[8].Size = &position->y;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 4LL;
    *(_QWORD *)&_TlgData[5].Size = size;
    _TlgData[6].Ptr = 4LL;
    _TlgData[7].Ptr = 4LL;
    *(_QWORD *)&_TlgData[7].Size = position;
    _TlgData[8].Ptr = 4LL;
    v12 = 4;
    v9 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_571._TlgChannel,
      &this->m_pActivityData->m_Id,
      v9,
      9u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
