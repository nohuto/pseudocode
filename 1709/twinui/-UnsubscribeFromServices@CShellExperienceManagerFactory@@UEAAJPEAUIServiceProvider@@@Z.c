/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x180241610
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x180049F0C (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z @ 0x180082524 (-InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        CShellExperienceManagerFactory *this,
        IServiceProvider *__formal)
{
  Microsoft::WRL::WeakRef *v3; // rbx
  Microsoft::WRL::WeakRef *v4; // rsi
  _RTL_SRWLOCK *v5; // r14
  Windows::Foundation::IClosable *ptr; // rdi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h]
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IClosable> closable; // [rsp+70h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v12; // [rsp+78h] [rbp+48h] BYREF

  v9 = -2LL;
  CShellExperienceManagerFactory::SetReady((CShellExperienceManagerFactory *)((char *)this - 48), 0);
  v3 = (Microsoft::WRL::WeakRef *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory>;
  v4 = &this->_experienceManagers[23];
  if ( &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> != (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> *)&this->_experienceManagers[23] )
  {
    v5 = (_RTL_SRWLOCK *)&this->gap60;
    do
    {
      closable.ptr_ = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, v5);
      v10.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Microsoft::WRL::WeakRef::InternalResolve(v3, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, (IInspectable **)&v10);
      ptr = (Windows::Foundation::IClosable *)v10.ptr_;
      v10.ptr_ = 0LL;
      v12.ptr_ = 0LL;
      closable.ptr_ = ptr;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
      if ( ptr )
        ptr->Close(ptr);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&closable);
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
