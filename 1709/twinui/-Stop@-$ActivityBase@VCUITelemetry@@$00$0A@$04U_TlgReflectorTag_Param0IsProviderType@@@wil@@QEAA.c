/*
 * XREFs of ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007284
 * Callers:
 *     ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0 (-_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180011F10 (-_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewM.c)
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012AD0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180012D10 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1801E82A0 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?RemoveComponent@ComponentUIPlugin@@UEAAJI@Z @ 0x1801E8C50 (-RemoveComponent@ComponentUIPlugin@@UEAAJI@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801E8FA0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 * Callees:
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000711C (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     _TlgWrite @ 0x18004FD34 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

void __fastcall wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *v2; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v4; // si
  _RTL_SRWLOCK *v5; // rbx
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rax
  int m_stopCountExpected; // esi
  HRESULT m_result; // r14d
  int v9; // esi
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rbx
  __int64 p_m_lock; // rbx
  const _TlgProvider_t *m_providerHandle; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-19h] BYREF
  PSRWLOCK v15; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-9h] BYREF

  LODWORD(SRWLock) = 0;
  v2 = this;
  if ( this->m_sharedActivityData.m_pCopy )
  {
    m_pCopy = this->m_sharedActivityData.m_pCopy;
    if ( m_pCopy )
      p_m_lock = (__int64)&m_pCopy->m_object.m_lock;
    else
      p_m_lock = 240LL;
    AcquireSRWLockExclusive((PSRWLOCK)p_m_lock);
    p_SRWLock = &v15;
    v15 = (PSRWLOCK)p_m_lock;
    v4 = 1;
  }
  else
  {
    SRWLock = 0LL;
    p_SRWLock = &SRWLock;
    v4 = 2;
  }
  v5 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v4 & 2) != 0 )
  {
    this = (wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)SRWLock;
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 )
  {
    this = (wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType> *)v15;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
  }
  m_pActivityData = v2->m_pActivityData;
  m_stopCountExpected = m_pActivityData->m_stopCountExpected;
  if ( m_stopCountExpected < 1 )
    __fastfail(7u);
  if ( m_pActivityData->m_result >= 0 )
    m_pActivityData->m_result = 0;
  m_result = m_pActivityData->m_result;
  v9 = m_stopCountExpected - 1;
  m_pActivityData->m_stopCountExpected = v9;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  if ( v9 )
  {
    m_providerHandle = wil::details::static_lazy<CUITelemetry>::get(
                         (wil::details::static_lazy<CUITelemetry> *)this,
                         lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      LODWORD(v15) = 0;
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v15;
      _TlgData[2].Size = 4;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[3].Reserved = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      _TlgData[3].Ptr = (unsigned __int64)&SRWLock;
      _TlgData[3].Size = 4;
      TlgWrite(
        m_providerHandle,
        &`wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop'::`12'::_TlgEvent._TlgChannel,
        &v2->m_pActivityData->m_Id,
        0LL,
        4u,
        _TlgData);
    }
  }
  else
  {
    wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(v2, m_result);
  }
  if ( v2->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&v2->m_callbackHolder);
}
