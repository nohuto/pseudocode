/*
 * XREFs of ?SetEventSink@ComponentUIHostedAppFrame@@UEAAJPEAUIWeakReference@@@Z @ 0x180366B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x180365268 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIHostedApplicationEventSink@@@WRL@Microsoft@@@Details@WRL@M.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIHostedAppFrame::SetEventSink(
        ComponentUIHostedAppFrame *this,
        IHostedApplicationEventSink *weakRefEventSink)
{
  IAgileReference *m_ptr; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IHostedApplicationEventSink> eventSink; // [rsp+40h] [rbp+8h] BYREF

  eventSink.ptr_ = weakRefEventSink;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&eventSink);
  eventSink.ptr_ = 0LL;
  m_ptr = this->m_coreWindowSiteAgileRef.m_ptr;
  this->m_coreWindowSiteAgileRef.m_ptr = (IAgileReference *)weakRefEventSink;
  if ( m_ptr )
  {
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))m_ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)m_ptr);
    else
      Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)m_ptr);
  }
  if ( this->m_weakRefEventSink.ptr_ )
  {
    eventSink.ptr_ = 0LL;
    v6 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink>>>(
           (Microsoft::WRL::WeakRef *)&this->m_coreWindowSiteAgileRef,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationEventSink> >)&eventSink);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1A1u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
      return v7;
    }
    eventSink.ptr_->OnWindowHosted(eventSink.ptr_, (HWND__ *)this->m_weakRefEventSink.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&eventSink);
  }
  return 0LL;
}
