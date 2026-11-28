/*
 * XREFs of ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180018990
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x180075020 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x18009F7E0 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18002475C (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        __int64 hr)
{
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rax
  PSRWLOCK *p_SRWLock; // rax
  char v5; // di
  _RTL_SRWLOCK *p_m_lock; // rsi
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  int m_stopCountExpected; // eax
  int v9; // eax
  bool v10; // di
  const _TlgProvider_t *m_providerHandle; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-C8h] BYREF
  PSRWLOCK v13; // [rsp+38h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-A8h] BYREF

  LODWORD(SRWLock) = 0;
  m_pCopy = this->m_sharedActivityData.m_pCopy;
  if ( m_pCopy )
  {
    p_m_lock = &m_pCopy->m_object.m_lock.m_lock;
    AcquireSRWLockExclusive(&m_pCopy->m_object.m_lock.m_lock);
    p_SRWLock = &v13;
    v5 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v5 = 2;
    p_m_lock = 0LL;
  }
  *p_SRWLock = 0LL;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v5 & 1) != 0 && v13 )
    ReleaseSRWLockExclusive(v13);
  m_pActivityData = this->m_pActivityData;
  m_stopCountExpected = m_pActivityData->m_stopCountExpected;
  if ( m_stopCountExpected < 1 )
  {
    memset_0(_TlgData, 0, 0x90uLL);
    wil::details::WilFailFast((const wil::FailureInfo *)_TlgData);
  }
  if ( m_pActivityData->m_result >= 0 )
    m_pActivityData->m_result = 0;
  v9 = m_stopCountExpected - 1;
  m_pActivityData->m_stopCountExpected = v9;
  v10 = v9 == 0;
  if ( p_m_lock )
    ReleaseSRWLockExclusive(p_m_lock);
  if ( v10 )
  {
    ((void (__fastcall *)(wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *, __int64))this->StopActivity)(
      this,
      hr);
  }
  else
  {
    m_providerHandle = wil::details::static_lazy<WindowManagementLogging>::get(
                         (wil::details::static_lazy<WindowManagementLogging> *)m_pActivityData,
                         (void (__fastcall *)())lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      v14 = 0x1000000LL;
      _TlgData[2].Ptr = (unsigned __int64)&v14;
      _TlgData[3].Ptr = (unsigned __int64)&v13;
      *(_QWORD *)&_TlgData[2].Size = 8LL;
      LODWORD(v13) = 0;
      *(_QWORD *)&_TlgData[3].Size = 4LL;
      LODWORD(SRWLock) = GetCurrentThreadId();
      _TlgData[4].Ptr = (unsigned __int64)&SRWLock;
      *(_QWORD *)&_TlgData[4].Size = 4LL;
      TlgWrite(m_providerHandle, &TlgEvent_4._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
