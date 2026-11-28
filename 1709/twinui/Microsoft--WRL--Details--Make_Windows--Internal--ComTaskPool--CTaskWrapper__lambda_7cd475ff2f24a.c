/*
 * XREFs of Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_&___ptr64___lambda_7cd475ff2f24ab813066436117fffb7f__const_&___ptr64_ @ 0x18007CF18
 * Callers:
 *     ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18007C970 (-SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?AddRef@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UEAAKXZ @ 0x18007D080 (-AddRef@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7cd475ff2f24ab813066436117fffb7f> const &> > *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_____ptr64___lambda_7cd475ff2f24ab813066436117fffb7f__const_____ptr64_(
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7cd475ff2f24ab813066436117fffb7f> const &> > *result,
        const DataPersistence::CDataPersistence::SetPreferredMinSize::__l2::<lambda_7cd475ff2f24ab813066436117fffb7f> *<args_0>)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7cd475ff2f24ab813066436117fffb7f> const &> *v5; // rbx
  DataPersistence::CDataPersistence *ptr; // rcx
  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v7; // rcx
  void (*AddRef)(void); // rax

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v5 = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7cd475ff2f24ab813066436117fffb7f> const &> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v4);
    v5->__vftable = (Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_7cd475ff2f24ab813066436117fffb7f> const &>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd475ff2f24ab813066436117fffb7f__const_____ptr64_::_vftable_;
    ptr = <args_0>->spThis.ptr_;
    v5->_lambda.spThis.ptr_ = <args_0>->spThis.ptr_;
    if ( ptr )
      ptr->AddRef(ptr);
    v7 = <args_0>->spszAppId.ptr_;
    v5->_lambda.spszAppId.ptr_ = v7;
    if ( v7 )
    {
      AddRef = (void (*)(void))v7->AddRef;
      if ( (char *)AddRef == (char *)CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef )
        CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::AddRef(v7);
      else
        AddRef();
    }
    v5->_lambda.size = <args_0>->size;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
