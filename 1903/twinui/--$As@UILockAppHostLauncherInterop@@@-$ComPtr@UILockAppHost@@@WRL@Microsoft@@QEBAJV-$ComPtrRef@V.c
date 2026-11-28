/*
 * XREFs of ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x180150214
 * Callers:
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1800A0DEC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(
        Microsoft::WRL::ComPtr<ILockAppHost> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> > p)
{
  ILockAppHostLauncherInterop *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(ILockAppHost *, GUID *, Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_f2f2e6cf_4806_4728_954a_ef83a6301791,
           p.ptr_);
}
