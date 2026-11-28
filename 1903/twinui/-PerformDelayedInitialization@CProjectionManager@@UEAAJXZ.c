/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x18003E140
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x18003E200 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x18003E26C (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC64 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180359920 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180359E20 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18035EC84 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(CProjectionManager *this)
{
  CProjectionManager::ScreenMode v2; // ebx
  Microsoft::WRL::ComPtr<IProjectionContext> *parrayT; // rbx
  unsigned int i; // esi
  IImmersiveWindowManager *ptr; // rbx
  char *v7; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IProjectionContext **); // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, IProjectionContext **); // rdi
  int v10; // ebx
  HWND__ *PresentedWindowInGlom; // rbx
  unsigned __int64 v12; // rdx
  unsigned __int8 v13; // cl
  wil::details::static_lazy<ProjectionManagerTelemetry> *v14; // rcx
  ProjectionManagerTelemetry *v15; // rax
  IProjectionContext *v16; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v17; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Details::MakeAllocator<UserOobeHostAppManager> v18; // [rsp+38h] [rbp-8h] BYREF
  CAutoSRWExclusiveLock lock; // [rsp+70h] [rbp+30h] BYREF
  char v20; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v21; // [rsp+80h] [rbp+40h] BYREF
  IProjectionContext *pTaskContext; // [rsp+88h] [rbp+48h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode((CProjectionManager *)((char *)this - 72));
  lock._psrwLock = (CSRWLock *)&this->_taskContext._spCallback;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_taskContext._spCallback);
  LODWORD(this->_taskContext._lock.m_SRWLock.Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2 != F5_1Pt2_512);
  v17.ptr_ = 0LL;
  parrayT = this->_projectingAppList._rgspProjectingApps._parrayT;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( ((int (__fastcall *)(Microsoft::WRL::ComPtr<IProjectionContext> *, Microsoft::WRL::ComPtr<IImmersiveWindowManager> *))parrayT->ptr_[3].__vftable)(
         parrayT,
         &v17) >= 0
    && v17.ptr_->GetMobodyApplication(v17.ptr_, (IImmersiveApplication **)&lock) >= 0 )
  {
    for ( i = 0; i < LODWORD(lock._psrwLock); ++i )
    {
      v21.ptr_ = 0LL;
      ptr = v17.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
      if ( ((int (__fastcall *)(IImmersiveWindowManager *, _QWORD, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))ptr->GetDefaultApplication)(
             ptr,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v21) >= 0
        && ((int (__fastcall *)(ICallingProcessInfo *, char *))v21.ptr_->__vftable[8].QueryInterface)(v21.ptr_, &v20) >= 0
        && (v20 & 2) != 0 )
      {
        pTaskContext = 0LL;
        v7 = (char *)operator new(0x78uLL, &std::nothrow);
        v18.buffer_ = v7;
        if ( v7 )
        {
          CProjectionContext::CProjectionContext((CProjectionContext *)v7);
          v9 = v8;
          v10 = (**v8)(v8, &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb, &pTaskContext);
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IProjectionContext **)))(*v9)[2])(v9);
          if ( v10 >= 0 )
          {
            pTaskContext->SetTargetViewApplication(pTaskContext, (IImmersiveApplication *)v21.ptr_);
            if ( CProjectingAppList::Add((CProjectingAppList *)&this->gap60, pTaskContext) >= 0 )
            {
              PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom((IImmersiveApplication *)v21.ptr_);
              if ( ProjectionManagerTelemetry::IsEnabled(v13, v12) )
              {
                v15 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                        v14,
                        (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v15,
                  L"Recovered a projected window 0x%p",
                  PresentedWindowInGlom);
              }
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v18);
        }
        v16 = pTaskContext;
        if ( pTaskContext )
        {
          pTaskContext = 0LL;
          v16->Release(v16);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return 0LL;
}
