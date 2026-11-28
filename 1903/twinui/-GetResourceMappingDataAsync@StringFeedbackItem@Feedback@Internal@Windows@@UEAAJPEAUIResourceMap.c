/*
 * XREFs of ?GetResourceMappingDataAsync@StringFeedbackItem@Feedback@Internal@Windows@@UEAAJPEAUIResourceMapperDataResultCallback@@@Z @ 0x180240F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___ @ 0x18023DC7C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___--CTaskW.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@U?$ChainInterfaces@UIStringFeedbackItem2@@UIStringFeedbackItem@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180242D00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_180242D00.c)
 */

__int64 __fastcall Windows::Internal::Feedback::StringFeedbackItem::GetResourceMappingDataAsync(
        Windows::Internal::Feedback::StringFeedbackItem *this,
        IResourceMapperDataResultCallback *completionCallback)
{
  Windows::Internal::Feedback::StringFeedbackItem *v2; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v5; // rtt
  signed __int64 v6; // rax
  signed __int64 v7; // rtt
  IResourceMapperDataResultCallback *ptr; // rsi
  __int64 v9; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v10; // rax
  __int64 v11; // rax
  DWORD CurrentThreadId; // eax
  HRESULT v13; // ebp
  Windows::Internal::Feedback::StringFeedbackItem::GetResourceMappingDataAsync::__l2::<lambda_ae574130340dc8df47698e47924e3c36> v15[2]; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IResourceMapperDataResultCallback> callbackRef; // [rsp+60h] [rbp+8h] BYREF

  v2 = (Windows::Internal::Feedback::StringFeedbackItem *)((char *)this - 16);
  if ( this != (Windows::Internal::Feedback::StringFeedbackItem *)16 )
  {
    rawValue = v2->refCount_.rawValue;
    while ( rawValue >= 0 )
    {
      v5 = rawValue;
      rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v2->refCount_, rawValue + 1, rawValue);
      if ( v5 == rawValue )
        goto LABEL_7;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
  }
LABEL_7:
  callbackRef.ptr_ = completionCallback;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&callbackRef);
  v15[0].selfRef.ptr_ = v2;
  if ( v2 )
  {
    v6 = v2->refCount_.rawValue;
    while ( v6 >= 0 )
    {
      v7 = v6;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&v2->refCount_, v6 + 1, v6);
      if ( v7 == v6 )
        goto LABEL_13;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v6 + 16));
  }
LABEL_13:
  v15[0].callbackRef.ptr_ = completionCallback;
  ptr = completionCallback;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v15[0].callbackRef);
  v9 = 0LL;
  v10 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  if ( v10 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36___::CTaskWrapper__lambda_ae574130340dc8df47698e47924e3c36_____lambda_ae574130340dc8df47698e47924e3c36___(
      v10,
      v15);
    ptr = v15[0].callbackRef.ptr_;
    v9 = v11;
  }
  CurrentThreadId = GetCurrentThreadId();
  v13 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x211u, "shell\\twinui\\stringfeedback\\lib\\stringfeedbackitem.cpp", v13);
    __debugbreak();
  }
  if ( ptr )
    ptr->Release(ptr);
  if ( v15[0].selfRef.ptr_ )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v15[0].selfRef.ptr_);
  if ( completionCallback )
    completionCallback->Release(completionCallback);
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::ChainInterfaces<IStringFeedbackItem2,IStringFeedbackItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release(v2);
  return 0LL;
}
