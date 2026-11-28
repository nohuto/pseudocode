/*
 * XREFs of ?OnNextApp@CTransportControlsManager@@QEAAJXZ @ 0x18046CB44
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z @ 0x180467920 (-OnEvent@CTransportControlsElement@@QEAAXPEAUEvent@DirectUI@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0StoredFailureInfo@wil@@QEAA@XZ @ 0x18007DF74 (--0StoredFailureInfo@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ??1?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18046BAAC (--1-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ?Destroy@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18046BFF0 (-Destroy@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ @ 0x18046D6C8 (-StartActivity@MTCUISwitcherPressed@MTCUITelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18046D7E8 (-Stop@-$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x18046F538 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18047002C (-reset@-$shared_object@V-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

__int64 __fastcall CTransportControlsManager::OnNextApp(CTransportControlsManager *this)
{
  int NextCurrentSession; // edi
  INowPlayingSessionManager *ptr; // rbx
  PVOID *v4; // rcx
  INowPlayingSession *v5; // rbx
  Microsoft::WRL::ComPtr<INowPlayingSession> spNextCrtSession; // [rsp+20h] [rbp-E0h] BYREF
  MTCUITelemetry::MTCUISwitcherPressed switcherPressedActivity; // [rsp+30h] [rbp-D0h] BYREF

  NextCurrentSession = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Bu, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids);
  }
  switcherPressedActivity.m_callbackHolder.m_ppThreadList = 0LL;
  switcherPressedActivity.m_callbackHolder.m_pCallback = &switcherPressedActivity;
  switcherPressedActivity.m_callbackHolder.m_pNext = 0LL;
  switcherPressedActivity.m_callbackHolder.m_pCallContext = &switcherPressedActivity.m_activityData.m_callContext;
  switcherPressedActivity.m_pActivityData = &switcherPressedActivity.m_activityData;
  switcherPressedActivity.m_activityData.m_callContext.contextName = "MTCUISwitcherPressed";
  switcherPressedActivity.m_callbackHolder.m_threadId = 0;
  switcherPressedActivity.m_activityData.m_State = Created;
  switcherPressedActivity.m_activityData.m_HasRelatedId = 0;
  switcherPressedActivity.m_activityData.m_callContext.m_ownsMessage = 0;
  switcherPressedActivity.m_activityData.m_callContext.contextId = 0;
  switcherPressedActivity.m_activityData.m_callContext.contextMessage = 0LL;
  *(_QWORD *)&switcherPressedActivity.m_activityData.m_stopCountExpected = 1LL;
  wil::StoredFailureInfo::StoredFailureInfo(&switcherPressedActivity.m_activityData.m_failure);
  switcherPressedActivity.m_activityData.m_lock.m_lock.Value = 0LL;
  switcherPressedActivity.__vftable = (MTCUITelemetry::MTCUISwitcherPressed_vtbl *)MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  switcherPressedActivity.m_sharedActivityData.m_pCopy = 0LL;
  MTCUITelemetry::MTCUISwitcherPressed::StartActivity(&switcherPressedActivity);
  if ( !this->_fIsDataFromShellService )
  {
    ptr = this->_spSessionManager.ptr_;
    NextCurrentSession = ptr == 0LL ? 0x80004003 : 0;
    if ( !ptr )
    {
      v4 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_12;
      }
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Cu,
        WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids,
        NextCurrentSession);
    }
    v4 = (PVOID *)WPP_GLOBAL_Control;
LABEL_12:
    if ( ptr )
    {
      spNextCrtSession.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextCrtSession);
      NextCurrentSession = CTransportControlsManager::_GetNextCurrentSession(this, &spNextCrtSession.ptr_);
      if ( NextCurrentSession >= 0 )
      {
        v5 = spNextCrtSession.ptr_;
        if ( spNextCrtSession.ptr_ )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_sessionInteractionToken);
          NextCurrentSession = v5->BeginInteractionWithSession(v5, &this->_sessionInteractionToken.ptr_);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNextCrtSession);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( NextCurrentSession < 0
      && v4 != &WPP_GLOBAL_Control
      && (*((_BYTE *)v4 + 28) & 1) != 0
      && *((_BYTE *)v4 + 25) >= 2u )
    {
      WPP_SF_d((unsigned __int64)v4[2], 0x2Du, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, NextCurrentSession);
    }
  }
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &switcherPressedActivity,
    NextCurrentSession);
  switcherPressedActivity.__vftable = (MTCUITelemetry::MTCUISwitcherPressed_vtbl *)MTCUITelemetry::MTCUISwitcherPressed::`vftable';
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&switcherPressedActivity);
  wil::details::shared_object<wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&switcherPressedActivity.m_sharedActivityData);
  wil::ActivityBase<MTCUILogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(&switcherPressedActivity.m_activityData);
  if ( switcherPressedActivity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&switcherPressedActivity.m_callbackHolder);
  return (unsigned int)NextCurrentSession;
}
