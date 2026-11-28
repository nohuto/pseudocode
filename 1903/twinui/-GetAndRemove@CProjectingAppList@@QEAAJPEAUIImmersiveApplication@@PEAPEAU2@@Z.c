/*
 * XREFs of ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18035A704
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByAppId@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByAppId@@AEBV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180007904 (--$FindEx@VCImmersiveAppFinderByAppId@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext@@@WRL.c)
 *     ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180007954 (--0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18035B158 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyL.c)
 */

__int64 __fastcall CProjectingAppList::GetAndRemove(
        CProjectingAppList *this,
        IImmersiveApplication *pApp,
        IImmersiveApplication **ppProjectedView)
{
  unsigned __int64 v6; // rdx
  IProjectionContext *v7; // rcx
  int v8; // ebx
  const CImmersiveAppFinderByAppId *v9; // rax
  const Microsoft::WRL::ComPtr<IProjectionContext> *v10; // r8
  Microsoft::WRL::ComPtr<IProjectionContext> *parray; // rax
  IImmersiveApplication *ptr; // r15
  IProjectionContext *v13; // rbx
  IImmersiveApplication *v14; // rax
  wil::details::static_lazy<ProjectionManagerTelemetry> *v15; // rcx
  ProjectionManagerTelemetry *v16; // rax
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp-20h] BYREF
  CImmersiveAppFinderByAppId v19; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spProjectedView; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IProjectionContext> spProjectionContext; // [rsp+98h] [rbp+48h] BYREF

  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  v8 = -2147319765;
  if ( this->_rgspProjectingApps._celem )
  {
    CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(&v19, pApp);
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByAppId>(
           &this->_rgspProjectingApps,
           v9,
           v10,
           (unsigned __int64 *)&spProjectedView);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v19._spszAppId);
    if ( v8 >= 0 )
    {
      parray = this->_rgspProjectingApps._parray;
      spProjectionContext.ptr_ = 0LL;
      ptr = spProjectedView.ptr_;
      v8 = parray[(__int64)spProjectedView.ptr_].ptr_->QueryInterface(
             parray[(__int64)spProjectedView.ptr_].ptr_,
             &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             (void **)&spProjectionContext.ptr_);
      if ( v8 >= 0 )
      {
        spProjectedView.ptr_ = 0LL;
        v13 = spProjectionContext.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
        v8 = v13->GetTargetViewApplication(v13, &spProjectedView.ptr_);
        if ( v8 >= 0 )
        {
          v8 = spProjectedView.ptr_->RemoveBehaviorFlags(
                 spProjectedView.ptr_,
                 IABF_AVOID_VIEW_FOR_SWITCH|IABF_INVALID_AUTOGLOM_DESTINATION);
          if ( v8 >= 0 )
          {
            v8 = CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt(
                   &this->_rgspProjectingApps,
                   (unsigned __int64)ptr);
            if ( v8 >= 0 )
            {
              v14 = spProjectedView.ptr_;
              spProjectedView.ptr_ = 0LL;
              *ppProjectedView = v14;
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectedView);
      }
      v7 = spProjectionContext.ptr_;
      if ( spProjectionContext.ptr_ )
      {
        spProjectionContext.ptr_ = 0LL;
        v7->Release(v7);
      }
    }
  }
  if ( ProjectionManagerTelemetry::IsEnabled((wil::details::static_lazy<ProjectionManagerTelemetry> *)v7, v6) )
  {
    v16 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v15,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v16,
      L"CProjectingAppList::GetAndRemove(0x%p) hr=0x%x",
      pApp,
      (unsigned int)v8);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  return (unsigned int)v8;
}
