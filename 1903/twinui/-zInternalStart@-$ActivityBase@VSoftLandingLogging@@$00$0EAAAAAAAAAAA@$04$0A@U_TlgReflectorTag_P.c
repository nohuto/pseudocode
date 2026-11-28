/*
 * XREFs of ?zInternalStart@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1803C3CB0
 * Callers:
 *     ?StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803C3718 (-StartActivity@NotificationInvoke@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803CC0C8 (-StartActivity@PresentCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z @ 0x1803CC1EC (-StartActivity@WithdrawCreative@SoftLandingTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z @ 0x1803D4D80 (-StartActivity@BubbleDismiss@SoftLandingTelemetry@@QEAAXPEBGI@Z.c)
 *     ?StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803D4EA4 (-StartActivity@BubbleError@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x18008E3D0 (-get@-$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180115378 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     _lambda_846079e23c0257884385df0931f00d2a_::operator_void_(__cdecl_)(void) @ 0x18020E590 (_lambda_846079e23c0257884385df0931f00d2a_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SoftLandingLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  void (__fastcall *v3)(); // rax
  wil::details::static_lazy<SoftLandingLogging> *v4; // rcx
  SoftLandingLogging *v5; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v3 = (void (__fastcall *)())lambda_846079e23c0257884385df0931f00d2a_::operator_void____cdecl___void_();
  v5 = wil::details::static_lazy<SoftLandingLogging>::get(v4, v3);
  if ( TraceLoggingProviderEnabled(v5->m_providerHandle, 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_pActivityData->m_State = Started;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
}
