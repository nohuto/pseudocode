/*
 * XREFs of _lambda_93a7e35384070a2fcd0f985d91514100_::operator() @ 0x1803D76F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93a7e35384070a2fcd0f985d91514100___::Run @ 0x1803D7B30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93a7e35384070a2fcd0f985d91514100___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180287874 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803D7260 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::_)(IInspectable___HSTRING____)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___ @ 0x1803D7308 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1803D7308.c)
 */

__int64 __fastcall lambda_93a7e35384070a2fcd0f985d91514100_::operator()(unsigned int *a1)
{
  HSTRING__ **v2; // rax
  HRESULT v3; // eax
  unsigned int v4; // edi
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> > *v5; // rax
  Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> *ptr; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v7; // rcx
  Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> *v8; // rdi
  HRESULT v9; // eax
  void *v10; // r8
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v13; // [rsp+48h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> spProcessCreativeEvent; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> > instance; // [rsp+58h] [rbp+17h] BYREF
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> > result; // [rsp+60h] [rbp+1Fh] BYREF
  Windows::Internal::StringReference v17; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  instance.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v17,
    (const wchar_t (*)[43])RuntimeClass_ContentManagement_ContentManagementService);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> >)&instance);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2Bu, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v3);
    goto LABEL_13;
  }
  LODWORD(spProcessCreativeEvent.ptr_) = *a1;
  v5 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable___HSTRING_____::___IInspectable___HSTRING______::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___1_IInspectable___HSTRING_______lambda_9249db06d11343054d0476004845df63___(
         &result,
         (ProcessCreativeEvent::__l5::<lambda_93a7e35384070a2fcd0f985d91514100>::()::__l2::<lambda_9249db06d11343054d0476004845df63> *)&spProcessCreativeEvent);
  ptr = v5->ptr_;
  v5->ptr_ = 0LL;
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v7);
  }
  v13.ptr_ = 0LL;
  v8 = instance.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v9 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> *, _QWORD, _QWORD, Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::Foundation::ITypedEventHandler_impl<IInspectable *,HSTRING__ *>::*)(IInspectable *,HSTRING__ *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>,<lambda_9249db06d11343054d0476004845df63>,-1,IInspectable *,HSTRING__ *> *, _QWORD, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))v8->ptr_[7].__vftable)(
         v8,
         *a1,
         *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL),
         ptr,
         0LL,
         &v13);
  v4 = v9;
  if ( v9 < 0 )
  {
    v11 = 66;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v11, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v9);
    goto LABEL_11;
  }
  v9 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
         (Windows::Foundation::IAsyncAction *)v13.ptr_,
         8u,
         v10);
  v4 = v9;
  if ( v9 < 0 )
  {
    v11 = 67;
    goto LABEL_9;
  }
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( ptr )
    ptr->Release(ptr);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&instance);
  return v4;
}
