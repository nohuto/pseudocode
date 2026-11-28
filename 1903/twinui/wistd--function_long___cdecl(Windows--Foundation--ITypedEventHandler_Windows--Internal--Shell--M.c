/*
 * XREFs of wistd::function_long___cdecl(Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____)_::operator___lambda_177f885874e5dbb087afd88a0fdceb47__void_ @ 0x1802C5340
 * Callers:
 *     ??$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@QEAAJAEBQEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@AEBQEAUIModalExperienceEventArgs@3456@@Z @ 0x1802C5674 (--$AsyncInvokeAll@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::MakeAsyncCallbackCopyArgs::__l2::<lambda_177f885874e5dbb087afd88a0fdceb47> *__fastcall wistd::function_long___cdecl_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_______::operator___lambda_177f885874e5dbb087afd88a0fdceb47__void_(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::MakeAsyncCallbackCopyArgs::__l2::<lambda_177f885874e5dbb087afd88a0fdceb47> *__f,
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::MakeAsyncCallbackCopyArgs::__l2::<lambda_177f885874e5dbb087afd88a0fdceb47> *a2)
{
  Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *ptr; // rcx
  Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs **p_ptr; // rdi

  ptr = __f[7].<makeCopyableResults_0>.copyableValue.ptr_;
  __f[7].<makeCopyableResults_0>.copyableValue.ptr_ = 0LL;
  if ( ptr )
    ((void (__fastcall *)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *))ptr->GetIids)(ptr);
  __f-><makeCopyableResults_1>.copyableValue.ptr_ = (Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *)wistd::__function::__func__lambda_177f885874e5dbb087afd88a0fdceb47__long___cdecl_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_______::_vftable_;
  __f[1].<makeCopyableResults_0>.copyableValue.ptr_ = 0LL;
  if ( &__f[1] != a2 )
  {
    __f[1].<makeCopyableResults_0>.copyableValue.ptr_ = a2-><makeCopyableResults_0>.copyableValue.ptr_;
    a2-><makeCopyableResults_0>.copyableValue.ptr_ = 0LL;
  }
  p_ptr = &a2-><makeCopyableResults_1>.copyableValue.ptr_;
  __f[1].<makeCopyableResults_1>.copyableValue.ptr_ = 0LL;
  if ( &__f[1].<makeCopyableResults_1> != (wil::details::MakeSafelyCopyableResult<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *)p_ptr )
  {
    __f[1].<makeCopyableResults_1>.copyableValue.ptr_ = *p_ptr;
    *p_ptr = 0LL;
  }
  __f[7].<makeCopyableResults_0>.copyableValue.ptr_ = (Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *)&__f-><makeCopyableResults_1>;
  return __f;
}
