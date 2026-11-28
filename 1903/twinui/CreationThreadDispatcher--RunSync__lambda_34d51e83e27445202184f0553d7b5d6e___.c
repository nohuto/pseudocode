/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180065E64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___::Run @ 0x180065E50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_34d51e83e27445202184f0553d7b5d6e___(
        BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *fn,
        __int128 *a2)
{
  BroadcastDVRComponent *this; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int128 v6; // xmm6
  IAsyncCallback *v7; // rbx
  IAsyncCallback *v8; // rsi
  __int64 *v9; // rdi
  __int64 v10; // rcx
  LPUNKNOWN v11; // rcx
  int v12; // eax
  IAsyncCallbackDispatcher *ptr; // rcx
  HRESULT v15; // r9d
  unsigned int v16; // edx
  void *retaddr; // [rsp+58h] [rbp+18h]
  LPUNKNOWN ppunkMarshal; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> dispatcher; // [rsp+70h] [rbp+30h] BYREF
  __int64 v20; // [rsp+78h] [rbp+38h]

  dispatcher.ptr_ = 0LL;
  this = fn[3].__this;
  if ( this )
  {
    v4 = ((__int64 (__fastcall *)(BroadcastDVRComponent *, GUID *, Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> *))this->EnterBroadcastMode)(
           this,
           &GUID_7702e77c_66f6_479b_af2b_e316cff5f814,
           &dispatcher);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x49u,
        "internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h",
        v4);
      goto LABEL_17;
    }
  }
  v6 = *a2;
  v20 = 0LL;
  v7 = (IAsyncCallback *)operator new(0x40uLL, &std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    v7[1].__vftable = (IAsyncCallback_vtbl *)CActivatedEventArgsBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v9 = (__int64 *)&v7[4];
    v7[4].__vftable = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v10 = *v9;
      if ( *v9 )
      {
        *v9 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      ppunkMarshal->QueryInterface(ppunkMarshal, &GUID_00000003_0000_0000_c000_000000000046, (void **)&v7[4].__vftable);
    }
    v11 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      v11->Release(v11);
    }
    HIDWORD(v7[5].__vftable) = 1;
    v7->__vftable = (IAsyncCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `IAsyncCallback'};
    v7[1].__vftable = (IAsyncCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
    *(_OWORD *)&v7[6].__vftable = v6;
    v7->__vftable = (IAsyncCallback_vtbl *)CAsyncCallbackWithLambda__lambda_f868c8fb7e7e001a45021f3427250800___::_vftable_;
    v7[1].__vftable = (IAsyncCallback_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v8 = v7;
  }
  if ( v8 )
  {
    v12 = dispatcher.ptr_->Dispatch(dispatcher.ptr_, v8);
    v5 = v12;
    if ( v12 >= 0 )
      goto LABEL_15;
    v15 = v12;
    v16 = 81;
  }
  else
  {
    v5 = -2147024882;
    v15 = -2147024882;
    v16 = 80;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v16, "internal\\onecoreuapshell\\inc\\creationthreaddispatcher.h", v15);
LABEL_15:
  if ( v8 )
    v8->Release(v8);
LABEL_17:
  ptr = dispatcher.ptr_;
  if ( dispatcher.ptr_ )
  {
    dispatcher.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
