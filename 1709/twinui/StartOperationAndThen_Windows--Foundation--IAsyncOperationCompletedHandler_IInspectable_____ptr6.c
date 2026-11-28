/*
 * XREFs of StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2__&___ptr64_ @ 0x18022FFFC
 * Callers:
 *     ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x180231D70 (-_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180052510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable_____ptr64_::_)(Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x1802305A0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1802305A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2______ptr64_(
        Windows::Foundation::IAsyncOperation<IInspectable *> *pOperation,
        DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2> *func)
{
  DragViewEventSource *v3; // rdi
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *v4; // rbx
  StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *v5; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *v6; // rax
  unsigned int v7; // edi
  DragViewEventSource *ptr; // [rsp+30h] [rbp-28h]

  ptr = func->spThis.ptr_;
  v3 = func->spThis.ptr_;
  if ( func->spThis.ptr_ )
  {
    _InterlockedIncrement(&ptr->refcount_);
    v3 = ptr;
  }
  v4 = 0LL;
  v5 = (StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *)operator new(0x28uLL, &std::nothrow);
  if ( v5 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable_____ptr64_::___Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(v5);
    v4 = v6;
    v3 = ptr;
  }
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *)v3);
  if ( v4 )
    v7 = pOperation->put_Completed(pOperation, v4);
  else
    v7 = -2147024882;
  if ( v4 )
    v4->Release(v4);
  return v7;
}
