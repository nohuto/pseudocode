/*
 * XREFs of ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x18031F94C
 * Callers:
 *     ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x180338744 (-_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7D4 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A6CC4 (-zInternalStart@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x1800A6DA8 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(
        NotesManagerTraceLogging::StashPendingShowAsStandalone *this,
        unsigned int viewId,
        unsigned int anchorViewId)
{
  wil::details::static_lazy<NotesManagerLogging> *v4; // rcx
  const _TlgProvider_t *m_providerHandle; // rdi
  const _GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v9; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned int v10; // [rsp+D0h] [rbp+77h] BYREF

  v10 = anchorViewId;
  v9 = viewId;
  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  m_providerHandle = wil::details::static_lazy<NotesManagerLogging>::get(
                       v4,
                       lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    _TlgData[2].Reserved = 0;
    _TlgData[3].Reserved = 0;
    _TlgData[4].Reserved = 0;
    CurrentThreadId = GetCurrentThreadId();
    _TlgData[2].Ptr = (unsigned __int64)&CurrentThreadId;
    _TlgData[3].Ptr = (unsigned __int64)&v9;
    _TlgData[4].Ptr = (unsigned __int64)&v10;
    _TlgData[2].Size = 4;
    _TlgData[3].Size = 4;
    _TlgData[4].Size = 4;
    v6 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)this);
    TlgWrite(
      m_providerHandle,
      (char *)&`NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity'::`6'::_TlgEvent._TlgChannel,
      &this->m_pActivityData->m_Id,
      v6,
      5u,
      _TlgData);
  }
  if ( !this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StartWatching(&this->m_callbackHolder);
}
