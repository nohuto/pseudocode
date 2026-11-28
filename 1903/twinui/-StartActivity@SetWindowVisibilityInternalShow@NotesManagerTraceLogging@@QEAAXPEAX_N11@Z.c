/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x1802E7744
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180301588 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180066628 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180066698 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        void *view,
        bool preferenceFocusNote,
        bool preferenceUserDefined,
        bool setFocussedView)
{
  wil::details::static_lazy<NotesManagerLogging> *v6; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v8; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-61h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[8]; // [rsp+40h] [rbp-59h] BYREF
  int v11; // [rsp+C0h] [rbp+27h]
  int v12; // [rsp+C4h] [rbp+2Bh]
  void *v13; // [rsp+100h] [rbp+67h] BYREF
  bool v14; // [rsp+108h] [rbp+6Fh] BYREF
  bool v15; // [rsp+110h] [rbp+77h] BYREF

  v15 = preferenceUserDefined;
  v14 = preferenceFocusNote;
  v13 = view;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v6,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    *(_QWORD *)&_TlgData[2].Size = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    _TlgData[3].Ptr = 8LL;
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[3].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[4].Size = &v13;
    *(_QWORD *)&_TlgData[5].Size = &v14;
    *(_QWORD *)&_TlgData[6].Size = &v15;
    *(_QWORD *)&_TlgData[7].Size = &setFocussedView;
    _TlgData[4].Ptr = 4LL;
    _TlgData[5].Ptr = 8LL;
    _TlgData[6].Ptr = 1LL;
    _TlgData[7].Ptr = 1LL;
    v11 = 1;
    v8 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_631._TlgChannel,
      &this->m_pActivityData->m_Id,
      v8,
      8u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
