/*
 * XREFs of ?zInternalStart@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180286F44
 * Callers:
 *     ?StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x1802820DC (-StartActivity@MenuActivationToShownActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 *     ?StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z @ 0x1802821EC (-StartActivity@MenuDeactivationToHiddenActivity@InputDialTelemetry@InputDial@@QEAAXH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18006799C (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     TraceLoggingProviderEnabled @ 0x180068718 (TraceLoggingProviderEnabled.c)
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180136C90 (-LockExclusive@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 */

void __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InputDial::InputDialTelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  wil::details::static_lazy<InputDial::InputDialTelemetry> *v3; // rcx
  InputDial::InputDialTelemetry *v4; // rax
  _RTL_SRWLOCK *m_ptr; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &lock);
  m_pActivityData = this->m_pActivityData;
  v4 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
         v3,
         (void (__fastcall *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(v4->m_providerHandle, 5u, 0x400000000000uLL) )
  {
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  }
  else
  {
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
    *(_QWORD *)m_pActivityData->m_Id.Data4 = 0LL;
  }
  m_ptr = lock.m_ptr;
  m_pActivityData->m_State = Started;
  if ( m_ptr )
    ReleaseSRWLockExclusive(m_ptr);
}
