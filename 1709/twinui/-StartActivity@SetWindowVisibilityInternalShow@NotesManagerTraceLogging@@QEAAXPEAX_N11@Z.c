/*
 * XREFs of ?StartActivity@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAX_N11@Z @ 0x18031F398
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x180336D00 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A6CC4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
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
  DWORD CurrentThreadId; // [rsp+38h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-49h] BYREF
  int v11; // [rsp+B0h] [rbp+27h]
  int v12; // [rsp+B4h] [rbp+2Bh]
  void *v13; // [rsp+F0h] [rbp+67h] BYREF
  bool v14; // [rsp+F8h] [rbp+6Fh] BYREF
  bool v15; // [rsp+100h] [rbp+77h] BYREF

  v15 = preferenceUserDefined;
  v14 = preferenceFocusNote;
  v13 = view;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v6,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    v12 = 0;
    CurrentThreadId = GetCurrentThreadId();
    *(_QWORD *)&_TlgData[2].Size = &CurrentThreadId;
    *(_QWORD *)&_TlgData[3].Size = &v13;
    *(_QWORD *)&_TlgData[4].Size = &v14;
    *(_QWORD *)&_TlgData[5].Size = &v15;
    *(_QWORD *)&_TlgData[6].Size = &setFocussedView;
    _TlgData[3].Ptr = 4LL;
    _TlgData[4].Ptr = 8LL;
    _TlgData[5].Ptr = 1LL;
    _TlgData[6].Ptr = 1LL;
    v11 = 1;
    v8 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::SetWindowVisibilityInternalShow::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v8,
      7u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
