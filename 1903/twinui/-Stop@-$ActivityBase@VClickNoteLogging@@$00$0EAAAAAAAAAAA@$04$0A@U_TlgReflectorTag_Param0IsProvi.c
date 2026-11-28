/*
 * XREFs of ?Stop@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18036E3B0
 * Callers:
 *     _lambda_63030fa907f968c45a3b9e72269f6326_::operator() @ 0x1800BE9E4 (_lambda_63030fa907f968c45a3b9e72269f6326_--operator().c)
 *     _lambda_66221be345f9115521c6ed2c9c0d4522_::operator() @ 0x1800BEAA8 (_lambda_66221be345f9115521c6ed2c9c0d4522_--operator().c)
 *     _lambda_6934dfe88f1bf06e4c114c6ccedb44b0_::operator() @ 0x1800BEBD8 (_lambda_6934dfe88f1bf06e4c114c6ccedb44b0_--operator().c)
 *     _lambda_f7016be05fa73acb88225625b49445dc_::operator() @ 0x1800BED1C (_lambda_f7016be05fa73acb88225625b49445dc_--operator().c)
 *     ?DoPenLongPressInvocation@ClickNote@@UEAAJXZ @ 0x18036C950 (-DoPenLongPressInvocation@ClickNote@@UEAAJXZ.c)
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18036D680 (-Launch@ClickNote@@UEAAJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036ED64 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801138B0 (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?LockExclusive@?$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180136C90 (-LockExclusive@-$ActivityBase@VSettingsAppLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18036F324 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *this,
        HRESULT hr)
{
  bool v3; // al
  _RTL_SRWLOCK *m_ptr; // rcx
  bool v5; // di
  ClickNoteLogging *v6; // rax
  const _TlgProvider_t *m_providerHandle; // rdi
  DWORD CurrentThreadId; // eax
  HRESULT hrLocal; // [rsp+30h] [rbp-29h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+38h] [rbp-21h] BYREF
  __int64 v11; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[5]; // [rsp+50h] [rbp-9h] BYREF

  wil::ActivityBase<SettingsAppLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &lock);
  v3 = wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ApplicationHostLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         (wil::ActivityBase<CoCreateInstanceAsSystemLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData,
         0,
         &hrLocal);
  m_ptr = lock.m_ptr;
  v5 = v3;
  if ( lock.m_ptr )
    ReleaseSRWLockExclusive(lock.m_ptr);
  if ( v5 )
  {
    this->StopActivity(this);
  }
  else
  {
    v6 = wil::details::static_lazy<ClickNoteLogging>::get(
           (wil::details::static_lazy<ClickNoteLogging> *)m_ptr,
           lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_);
    m_providerHandle = v6->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 && TlgKeywordOn(v6->m_providerHandle, 0x400000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      LODWORD(lock.m_ptr) = 0;
      _TlgData[3].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v11;
      _TlgData[3].Ptr = (unsigned __int64)&lock;
      v11 = 0x1000000LL;
      _TlgData[2].Size = 8;
      _TlgData[3].Size = 4;
      CurrentThreadId = GetCurrentThreadId();
      _TlgData[4].Reserved = 0;
      hrLocal = CurrentThreadId;
      _TlgData[4].Ptr = (unsigned __int64)&hrLocal;
      _TlgData[4].Size = 4;
      TlgWrite(m_providerHandle, (char *)&TlgEvent_62._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 5u, _TlgData);
    }
  }
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
