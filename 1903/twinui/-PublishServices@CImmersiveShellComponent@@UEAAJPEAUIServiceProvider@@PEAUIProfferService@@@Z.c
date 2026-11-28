/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18001BE00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveShellComponent::PublishServices(
        CImmersiveShellComponent *this,
        IServiceProvider *pServiceProvider,
        IProfferService *pProfferService)
{
  __int64 v5; // rdx
  int v6; // ebx
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *ptr; // r8
  IUnknown *punk; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *v11; // rcx
  IServiceProvider *v12; // rcx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+60h] [rbp+8h] BYREF

  v6 = ((__int64 (__fastcall *)(CImmersiveShellComponent *, IServiceProvider *))this->v_PublishServices)(
         this,
         pServiceProvider);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      if ( v7 >= this->_rgPublish._celem )
        break;
      ptr = 0LL;
      spServiceProvider.ptr_ = 0LL;
      punk = this->_rgPublish._parray[v8].punk;
      if ( punk )
      {
        punk->QueryInterface(punk, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)&spServiceProvider.ptr_);
        ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *)spServiceProvider.ptr_;
        if ( spServiceProvider.ptr_ )
          continue;
      }
      if ( this != (CImmersiveShellComponent *)-8LL )
      {
        this->AddRef(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>);
        ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *)spServiceProvider.ptr_;
      }
      v11 = ptr;
      ptr = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
      spServiceProvider.ptr_ = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>;
      if ( v11 )
      {
        ((void (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *, __int64, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *))v11->Release)(
          v11,
          v5,
          ptr);
        ptr = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider> *)spServiceProvider.ptr_;
      }
      v6 = pProfferService->ProfferService(
             pProfferService,
             (const _GUID *const)&this->_rgPublish._parray[v8],
             ptr,
             &this->_rgPublish._parray[v8].dwCookie);
      v12 = spServiceProvider.ptr_;
      if ( spServiceProvider.ptr_ )
      {
        spServiceProvider.ptr_ = 0LL;
        v12->Release(v12);
      }
      ++v7;
      ++v8;
    }
    while ( v6 >= 0 );
  }
  return (unsigned int)v6;
}
