/*
 * XREFs of ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180009820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180009958 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180009DE8 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::UnregisterContract(ShellTargetingTracker *this, unsigned int cookie)
{
  IMarshal *ptr; // rbp
  IAppLayoutItem *v5; // rbx
  IMarshal *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rax
  IMarshal *v9; // r8
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IContractRegistrationInfo> info; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+68h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &lock,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
  ptr = this->marshaller_.ptr_;
  v5 = 0LL;
  v6 = 0LL;
  for ( info.ptr_ = 0LL; v6 < ptr; v6 = (IMarshal *)((char *)v6 + 1) )
  {
    if ( v5 )
      break;
    v7 = *(_QWORD *)(*(_QWORD *)&this->gap18 + 8LL * (_QWORD)v6);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7) == cookie )
    {
      v8 = *(_QWORD *)&this->gap18;
      if ( *(_QWORD *)(v8 + 8LL * (_QWORD)v6) )
      {
        v11.ptr_ = *(IAppLayoutItem **)(v8 + 8LL * (_QWORD)v6);
        v5 = v11.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
        v11.ptr_ = 0LL;
        info.ptr_ = (IContractRegistrationInfo *)v5;
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&v11);
      }
      if ( v6 < this->marshaller_.ptr_ )
      {
        Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)(*(_QWORD *)&this->gap18 + 8LL * (_QWORD)v6));
        v9 = this->marshaller_.ptr_;
        if ( v6 != (IMarshal *)((char *)&v9[-1].__vftable + 7) )
          memmove(
            (void *)(*(_QWORD *)&this->gap18 + 8LL * (_QWORD)v6),
            (const void *)(*(_QWORD *)&this->gap18 + 8LL * (_QWORD)v6 + 8),
            8 * ((char *)v9 - (char *)v6) - 8);
        --this->marshaller_.ptr_;
      }
    }
  }
  if ( (((__int64 (__fastcall *)(IAppLayoutItem *))v5->GetBehaviorFlags)(v5) & 1) != 0
    && v5->GetType(v5) == this->m_viewCollectionCookie )
  {
    ShellTargetingTracker::UpdateTarget(
      (ShellTargetingTracker *)((char *)this - 112),
      STI_NONE,
      (IApplicationView *)this->m_viewCollection.ptr_);
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease(&info);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return 0LL;
}
