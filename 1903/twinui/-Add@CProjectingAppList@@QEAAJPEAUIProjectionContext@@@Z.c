/*
 * XREFs of ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180359E20
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18003E140 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x18035E7FC (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CProjectingAppList::Add(CProjectingAppList *this, IProjectionContext *pTaskContext)
{
  int v4; // edi
  unsigned __int64 v5; // r8
  unsigned __int64 celem; // rdx
  IProjectionContext *v7; // rdx
  Microsoft::WRL::ComPtr<IProjectionContext> *v8; // r8
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp+8h] BYREF
  CAutoSRWExclusiveLock lock; // [rsp+48h] [rbp+10h] BYREF
  char v12; // [rsp+50h] [rbp+18h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  spApp.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  v4 = pTaskContext->GetTargetViewApplication(pTaskContext, (IImmersiveApplication **)&spApp);
  if ( v4 >= 0 )
  {
    pTaskContext->AddRef(pTaskContext);
    celem = this->_rgspProjectingApps._celem;
    v4 = 0;
    if ( celem != this->_rgspProjectingApps._celemCapacity
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 (CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> >,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > *)this,
                 celem + 1,
                 v5),
          v7 = pTaskContext,
          v4 >= 0) )
    {
      ++this->_rgspProjectingApps._celem;
      v7 = pTaskContext;
      v8 = &this->_rgspProjectingApps._parray[this->_rgspProjectingApps._celem - 1];
      if ( v8 )
      {
        v8->ptr_ = 0LL;
        if ( v8 != (Microsoft::WRL::ComPtr<IProjectionContext> *)&v12 )
        {
          v8->ptr_ = pTaskContext;
          pTaskContext = 0LL;
          v7 = 0LL;
        }
      }
    }
    if ( v7 )
      pTaskContext->Release(pTaskContext);
    if ( v4 >= 0 )
      v4 = spApp.ptr_->AddBehaviorFlags(spApp.ptr_, IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  return (unsigned int)v4;
}
