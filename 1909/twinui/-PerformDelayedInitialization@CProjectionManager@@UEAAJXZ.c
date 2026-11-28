/*
 * XREFs of ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x180082070
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000747C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003C560 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003C584 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     ?_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z @ 0x180082130 (-_s_NotifySecondScreenAvailability@CProjectionManager@@CAXH@Z.c)
 *     ?_ComputeScreenMode@CProjectionManager@@AEAA?AW4ScreenMode@1@XZ @ 0x180082178 (-_ComputeScreenMode@CProjectionManager@@AEAA-AW4ScreenMode@1@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C4364 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x180358A88 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x180358F80 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x18035DDE4 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CProjectionManager::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  int v2; // ebx
  PVOID Ptr; // rbx
  unsigned int i; // esi
  __int64 v6; // rbx
  CProjectionContext *v7; // rax
  CProjectionContext *v8; // rdi
  int v9; // ebx
  HWND PresentedWindowInGlom; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  ProjectionManagerTelemetry *v13; // rax
  struct IProjectionContext *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  CProjectionContext *v16; // [rsp+38h] [rbp-8h] BYREF
  RTL_SRWLOCK *v17; // [rsp+70h] [rbp+30h] BYREF
  char v18; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v19; // [rsp+80h] [rbp+40h] BYREF
  struct IProjectionContext *v20; // [rsp+88h] [rbp+48h] BYREF

  v2 = CProjectionManager::_ComputeScreenMode(&this[-9]);
  v17 = this + 23;
  AcquireSRWLockExclusive(this + 23);
  LODWORD(this[22].Ptr) = v2;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
  CProjectionManager::_s_NotifySecondScreenAvailability(v2 != 1);
  v15 = 0LL;
  Ptr = this[27].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v15) >= 0
    && (*(int (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v15 + 24LL))(v15, &v17) >= 0 )
  {
    for ( i = 0; i < (unsigned int)v17; ++i )
    {
      v19 = 0LL;
      v6 = v15;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v19) >= 0
        && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v19 + 256LL))(v19, &v18) >= 0
        && (v18 & 2) != 0 )
      {
        v20 = 0LL;
        v7 = (CProjectionContext *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = v7;
        if ( v7 )
        {
          v8 = CProjectionContext::CProjectionContext(v7);
          v9 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, struct IProjectionContext **))v8)(
                 v8,
                 &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
                 &v20);
          (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v8 + 16LL))(v8);
          if ( v9 >= 0 )
          {
            (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v20 + 88LL))(
              v20,
              v19);
            if ( (int)CProjectingAppList::Add((CProjectingAppList *)&this[16], v20) >= 0 )
            {
              PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v19);
              if ( ProjectionManagerTelemetry::IsEnabled(v11) )
              {
                v13 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                                      v12,
                                                      (void (__cdecl *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
                ProjectionManagerTelemetry::TraceDbgMsg_(
                  v13,
                  L"Recovered a projected window 0x%p",
                  PresentedWindowInGlom);
              }
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
        }
        v14 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return 0LL;
}
