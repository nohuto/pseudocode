/*
 * XREFs of _lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator() @ 0x1803FF798
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0___::Run @ 0x1803FFDF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0041bc3e780b6c92c57b1f3d279c97f0___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18018542C (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180292D40 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ??$ActivateInstance@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803FF598 (--$ActivateInstance@V-$ComPtr@UIProcessCreativeEvent@ContentManagement@@@WRL@Microsoft@@@Foundat.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::_)(IInspectable_____ptr64_HSTRING_______ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_ @ 0x1803FF734 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803FF734.c)
 */

__int64 __fastcall lambda_0041bc3e780b6c92c57b1f3d279c97f0_::operator()(ContentManagement::CreativeEventType *a1)
{
  HSTRING__ **v2; // rax
  HRESULT v3; // eax
  unsigned int v4; // edi
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *v5; // rbx
  ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *v6; // rax
  Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *> *v7; // rax
  ContentManagement::IProcessCreativeEvent *ptr; // rdi
  HRESULT v9; // eax
  void *v10; // r8
  unsigned int v11; // edx
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncAction> asyncAction; // [rsp+40h] [rbp-40h] BYREF
  ContentManagement::CreativeEventType v14; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> spProcessCreativeEvent; // [rsp+50h] [rbp-30h] BYREF
  Windows::Internal::StringReference v16; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  spProcessCreativeEvent.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v16,
    (const wchar_t (*)[43])RuntimeClass_ContentManagement_ContentManagementService);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent>>(
         *v2,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ContentManagement::IProcessCreativeEvent> >)&spProcessCreativeEvent);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2Bu,
      "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v3);
    goto LABEL_13;
  }
  v5 = 0LL;
  v14 = *a1;
  v6 = (ProcessCreativeEvent::__l5::<lambda_0041bc3e780b6c92c57b1f3d279c97f0>::()::__l2::<lambda_dddc3cd11837962d436a33d61493d369> *)operator new(0x18uLL, &std::nothrow);
  if ( v6 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_IInspectable_____ptr64_HSTRING_______ptr64_::___IInspectable_____ptr64_HSTRING_______ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_IInspectable_____ptr64_HSTRING_______ptr64___lambda_dddc3cd11837962d436a33d61493d369___1_IInspectable_____ptr64_HSTRING_______ptr64_(
      v6,
      &v14);
    v5 = v7;
  }
  asyncAction.ptr_ = 0LL;
  ptr = spProcessCreativeEvent.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncAction);
  v9 = ptr->ProcessCreativeEventUriAsync(
         ptr,
         *a1,
         *(HSTRING__ **)(*((_QWORD *)a1 + 1) + 8LL),
         v5,
         0LL,
         &asyncAction.ptr_);
  v4 = v9;
  if ( v9 < 0 )
  {
    v11 = 66;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
      v9);
    goto LABEL_11;
  }
  v9 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
         asyncAction.ptr_,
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&asyncAction);
  if ( v5 )
    v5->Release(v5);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProcessCreativeEvent);
  return v4;
}
