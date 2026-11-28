/*
 * XREFs of ?DoAsyncInvoke@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJ$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@@Z @ 0x1802CAB6C
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x1802C5674 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004083C (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x18008D634 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAA@PEAV12@PEAVEventTargetArray@Details@WRL@Microsoft@@$$QEAV?$function@$$A6AJPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@@Z@wistd@@$$QEAV?$function@$$A6AXXZ@8@@Z @ 0x1802C78A8 (--0AsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManage.c)
 */

__int64 __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::DoAsyncInvoke(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *this,
        wistd::function<long __cdecl(Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)> *invokeOne)
{
  char v3; // si
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  const char *v6; // r9
  unsigned int LastError; // edi
  wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem *value; // rax
  wil::details::AsyncEventWorkItemBase *v9; // rcx
  wil::details::AsyncEventWorkItemBase *v10; // rcx
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase> > workItem; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> targets; // [rsp+38h] [rbp-61h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive targetsPointerLock; // [rsp+40h] [rbp-59h] BYREF
  wistd::function<void __cdecl(void)> onDestroyedCallback; // [rsp+50h] [rbp-49h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = 0;
  LODWORD(workItem.__ptr_.__value_) = 0;
  targets.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&targetsPointerLock, &this->targetsPointerLock_.SRWLock_);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&targets, &this->targets_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&targetsPointerLock);
  ptr = targets.ptr_;
  if ( !targets.ptr_ )
  {
LABEL_14:
    LastError = 0;
    goto LABEL_15;
  }
  if ( !InitOnceExecuteOnce(
          &this->m_initOnce,
          (PINIT_ONCE_FN)lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_,
          this,
          0LL) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, 0x2C5u, "internal\\sdk\\inc\\wil\\wrlevent.h", v6);
    goto LABEL_15;
  }
  value = (wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem *)operator new(0x110uLL, &std::nothrow);
  if ( value )
  {
    *(_QWORD *)&onDestroyedCallback.__buf_.__data[8] = this;
    onDestroyedCallback.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_e4e517f0fb2909a777f004ad164ceb12__void___cdecl_void__::_vftable_;
    onDestroyedCallback.__f_ = (wistd::__function::__base<void __cdecl(void)> *)&onDestroyedCallback.__buf_;
    wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::AsyncEventWorkItem(
      value,
      this,
      ptr,
      invokeOne,
      &onDestroyedCallback);
    v3 = 1;
  }
  workItem.__ptr_.__value_ = value;
  if ( (v3 & 1) != 0 )
  {
    wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *)&onDestroyedCallback);
    value = (wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem *)workItem.__ptr_.__value_;
  }
  if ( value )
  {
    _InterlockedIncrement((volatile signed __int32 *)&this->m_outstandingEventInvocationCount);
    this->m_eventInvocationContext.ptr_->QueueEventInvocationWorkItem(this->m_eventInvocationContext.ptr_, &workItem);
    v10 = workItem.__ptr_.__value_;
    workItem.__ptr_.__value_ = 0LL;
    if ( v10 )
      ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))v10->~wil::details::AsyncEventWorkItemBase)(
        v10,
        1LL);
    ptr = targets.ptr_;
    goto LABEL_14;
  }
  LastError = -2147024882;
  wil::details::in1diag3::Return_Hr(retaddr, 0x2D0u, "internal\\sdk\\inc\\wil\\wrlevent.h", -2147024882);
  v9 = workItem.__ptr_.__value_;
  workItem.__ptr_.__value_ = 0LL;
  if ( v9 )
    ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))v9->~wil::details::AsyncEventWorkItemBase)(
      v9,
      1LL);
LABEL_15:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  return LastError;
}
