/*
 * XREFs of ?FindProjectedViewOnMonitor@CProjectingAppList@@QEAAJPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18035A588
 * Callers:
 *     ?DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180359FF0 (-DisplaySettingsChange@CProjectionManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800066B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$FindEx@VCImmersiveAppFinderByMonitor@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByMonitor@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1803592F8 (--$FindEx@VCImmersiveAppFinderByMonitor@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@W.c)
 */

__int64 __fastcall CProjectingAppList::FindProjectedViewOnMonitor(
        CProjectingAppList *this,
        IProjectionContext *pMonitor,
        IImmersiveApplication **ppProjectedView)
{
  int v6; // ebx
  const Microsoft::WRL::ComPtr<IProjectionContext> *v7; // r8
  IProjectionContext *ptr; // rcx
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 iElem; // [rsp+70h] [rbp+40h] BYREF
  CAutoSRWSharedLock lock; // [rsp+78h] [rbp+48h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockShared(&this->_lock.m_SRWLock);
  *ppProjectedView = 0LL;
  v6 = -2147319765;
  if ( this->_rgspProjectingApps._celem )
  {
    spProjectionContext.ptr_ = pMonitor;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spProjectionContext);
    v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByMonitor>(
           &this->_rgspProjectingApps,
           (CImmersiveAppFinderByMonitor *)&spProjectionContext,
           v7,
           &iElem);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionContext);
    if ( v6 >= 0 )
    {
      spProjectionContext.ptr_ = 0LL;
      v6 = this->_rgspProjectingApps._parray[iElem].ptr_->QueryInterface(
             this->_rgspProjectingApps._parray[iElem].ptr_,
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             (void **)&spProjectionContext);
      if ( v6 >= 0 )
        v6 = spProjectionContext.ptr_->GetTargetViewApplication(spProjectionContext.ptr_, ppProjectedView);
      ptr = spProjectionContext.ptr_;
      if ( spProjectionContext.ptr_ )
      {
        spProjectionContext.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return (unsigned int)v6;
}
