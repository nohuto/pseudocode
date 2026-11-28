/*
 * XREFs of ??1AsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UEAA@XZ @ 0x1802C858C
 * Callers:
 *     ??_EAsyncEventWorkItem@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@UEAAPEAXI@Z @ 0x1802C97C0 (--_EAsyncEventWorkItem@-$AsyncEventSourceT@U-$ITypedEventHandler@PEAUIModalWindowExperienceManag.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001C8E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x18004A0EC (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 *     ??1?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ @ 0x18008D634 (--1-$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ @ 0x18012EFAC (--1-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEAA@XZ.c)
 */

void __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::~AsyncEventWorkItem(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem *this)
{
  wistd::function<void __cdecl(void)> *p_m_onDestroyedCallback; // rbx
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx
  wil::details::AsyncEventWorkItemBase *value; // rcx

  p_m_onDestroyedCallback = &this->m_onDestroyedCallback;
  this->__vftable = (wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem_vtbl *)wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem::`vftable';
  wistd::function<void (void)>::operator()(&this->m_onDestroyedCallback);
  wistd::function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>::~function<void (__MIDL___MIDL_itf_rmuiapi_0000_0000_0001 const &)>((wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *)p_m_onDestroyedCallback);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(&this->m_invokeOne);
  ptr = this->m_targets.ptr_;
  if ( ptr )
  {
    this->m_targets.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  this->__vftable = (wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::AsyncEventWorkItem_vtbl *)wil::details::AsyncEventWorkItemBase::`vftable';
  value = this->nextEntry.__ptr_.__value_;
  this->nextEntry.__ptr_.__value_ = 0LL;
  if ( value )
    ((void (__fastcall *)(wil::details::AsyncEventWorkItemBase *, __int64))value->~wil::details::AsyncEventWorkItemBase)(
      value,
      1LL);
}
