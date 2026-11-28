/*
 * XREFs of ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x1800099B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180009958 (-UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@KAEBU_GUID@@PEAPEAX@Z @ 0x180009B90 (-ContractRegistrationInfo_CreateInstance@@YAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x180009D18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?InternalRelease@?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180009DE8 (-InternalRelease@-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellTargetingTracker::RegisterContract(
        ShellTargetingTracker *this,
        SHELL_TARGET_IDENTIFIER id,
        SHELL_TARGET_CONTRACT_FLAGS contracts,
        IShellTargetingContractNotification *listener,
        IAppLayoutItem *cookie)
{
  IAppLayoutItem *v5; // r12
  unsigned int v10; // ebx
  HRESULT Instance; // eax
  HRESULT v12; // edi
  IAppLayoutItem *v13; // rbx
  unsigned __int64 v14; // r8
  IMarshal *ptr; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v16; // rdx
  int v17; // eax
  IAppLayoutItem *v18; // rcx
  IApplicationView *v19; // rbx
  SHELL_TARGET_IDENTIFIER v20; // eax
  const _GUID *v22; // [rsp+20h] [rbp-20h]
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v25; // [rsp+70h] [rbp+30h] BYREF

  v5 = cookie;
  cookie = 0LL;
  LODWORD(v5->__vftable) = 0;
  v10 = *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10;
  *(_DWORD *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::gap10 = v10 + 1;
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&cookie);
  Instance = ContractRegistrationInfo_CreateInstance(id, contracts, listener, v10, v22, (void **)&cookie);
  v12 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x89u,
      "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
      Instance);
  }
  else
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      &lock,
      (_RTL_SRWLOCK *)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::gap8);
    v13 = cookie;
    v25.ptr_ = cookie;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v25);
    v12 = 0;
    ptr = this->marshaller_.ptr_;
    if ( ptr != (IMarshal *)this->m_monitorManager.ptr_
      || (v12 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                  (CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->gap18,
                  (unsigned __int64)&ptr->__vftable + 1,
                  v14),
          v12 >= 0) )
    {
      v16 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)(*(_QWORD *)&this->gap18 + 8 * (__int64)this->marshaller_.ptr_++);
      if ( v16 )
      {
        v16->ptr_ = 0LL;
        if ( v16 != &v25 )
        {
          v25.ptr_ = 0LL;
          v16->ptr_ = v13;
        }
      }
    }
    Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&v25);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x8Du,
        "shell\\twinui\\shelltargetingtracker\\lib\\shelltargetingtracker.cpp",
        v12);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
    }
    else
    {
      v17 = ((__int64 (__fastcall *)(IAppLayoutItem *))cookie->GetApp)(cookie);
      v18 = cookie;
      LODWORD(v5->__vftable) = v17;
      if ( (((__int64 (__fastcall *)(IAppLayoutItem *))v18->GetBehaviorFlags)(v18) & 1) != 0 )
      {
        v19 = (IApplicationView *)this->m_viewCollection.ptr_;
        v20 = cookie->GetType(cookie);
        ShellTargetingTracker::UpdateTarget((ShellTargetingTracker *)((char *)this - 112), v20, v19);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
      v12 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IContractRegistrationInfo>::InternalRelease((Microsoft::WRL::ComPtr<IContractRegistrationInfo> *)&cookie);
  return (unsigned int)v12;
}
