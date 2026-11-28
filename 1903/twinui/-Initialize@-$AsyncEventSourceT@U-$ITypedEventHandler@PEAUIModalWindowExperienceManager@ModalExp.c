/*
 * XREFs of ?Initialize@?$AsyncEventSourceT@U?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@Windows@@VGitEventSourceSupportsAgile@Internal@3@U?$InvokeModeOptions@$01@WRL@Microsoft@@$00Uerr_returncode_policy@wil@@@wil@@AEAAJXZ @ 0x1802CC4D4
 * Callers:
 *     _lambda_8953064669881ca70d793b55efcfa517_::_lambda_invoker_cdecl_ @ 0x1802C50C0 (_lambda_8953064669881ca70d793b55efcfa517_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEventInvocationContext@details@wil@@@Z @ 0x1802C5D68 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 */

__int64 __fastcall wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy>::Initialize(
        wil::AsyncEventSourceT<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *>,Windows::Internal::GitEventSourceSupportsAgile,Microsoft::WRL::InvokeModeOptions<2>,1,wil::err_returncode_policy> *this)
{
  wil::details::IEventInvocationContextProvider *ptr; // rdi
  HRESULT v2; // ebx
  unsigned int v3; // edx
  Microsoft::WRL::ComPtr<wil::details::IEventInvocationContext> *p_m_eventInvocationContext; // rbx
  Microsoft::WRL::ComPtr<wil::details::IEventInvocationContext> *v6; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_wasEventInvocationContextTokenProvided )
  {
    ptr = this->m_eventInvocationContextProvider.ptr_;
    if ( !ptr )
    {
      v2 = -2147024882;
      v3 = 665;
LABEL_4:
      wil::details::in1diag3::Return_Hr(retaddr, v3, "internal\\sdk\\inc\\wil\\wrlevent.h", v2);
      return (unsigned int)v2;
    }
    p_m_eventInvocationContext = &this->m_eventInvocationContext;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_eventInvocationContext);
    v2 = ptr->GetEventInvocationContext(ptr, &p_m_eventInvocationContext->ptr_);
    if ( v2 < 0 )
    {
      v3 = 666;
      goto LABEL_4;
    }
  }
  else
  {
    v6 = &this->m_eventInvocationContext;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_eventInvocationContext);
    v2 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::EventInvocationContext<1>,wil::details::IEventInvocationContext,>(&v6->ptr_);
    if ( v2 < 0 )
    {
      v3 = 670;
      goto LABEL_4;
    }
  }
  return 0LL;
}
