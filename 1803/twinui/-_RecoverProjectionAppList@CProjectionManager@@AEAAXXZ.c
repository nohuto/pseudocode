/*
 * XREFs of ?_RecoverProjectionAppList@CProjectionManager@@AEAAXXZ @ 0x1802DA69C
 * Callers:
 *     ?PerformDelayedInitialization@CProjectionManager@@UEAAJXZ @ 0x1802D5FB0 (-PerformDelayedInitialization@CProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800967C8 (--1-$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WR.c)
 *     ??$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHWND__@@@Z @ 0x1802D25BC (--$TraceDbgMsg@AEAY0CC@$$CBGPEAUHWND__@@@ProjectionManagerTelemetry@@SAXAEAY0CC@$$CBG$$QEAPEAUHW.c)
 *     ??0CProjectionContext@@QEAA@XZ @ 0x1802D4730 (--0CProjectionContext@@QEAA@XZ.c)
 *     ?Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z @ 0x1802D4CE8 (-Add@CProjectingAppList@@QEAAJPEAUIProjectionContext@@@Z.c)
 *     ?_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z @ 0x1802DA188 (-_GetPresentedWindowInGlom@CProjectionManager@@CAPEAUHWND__@@PEAUIImmersiveApplication@@@Z.c)
 */

void __fastcall CProjectionManager::_RecoverProjectionAppList(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rbx
  unsigned int i; // esi
  __int64 v4; // rbx
  CProjectionContext *v5; // rax
  CProjectionContext *v6; // rdi
  int v7; // ebx
  __int64 v8; // rcx
  struct IProjectionContext *v9; // rcx
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 PresentedWindowInGlom; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  char v13; // [rsp+78h] [rbp+38h] BYREF
  struct IImmersiveApplication *v14; // [rsp+80h] [rbp+40h] BYREF
  struct IProjectionContext *v15; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[36].Ptr;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v10) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL))(v10, &v12) >= 0 )
  {
    for ( i = 0; i < v12; ++i )
    {
      v14 = 0LL;
      v4 = v10;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v14) >= 0
        && (*(int (__fastcall **)(struct IImmersiveApplication *, char *))(*(_QWORD *)v14 + 256LL))(v14, &v13) >= 0
        && (v13 & 2) != 0 )
      {
        v15 = 0LL;
        v5 = (CProjectionContext *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
        PresentedWindowInGlom = (__int64)v5;
        if ( v5 )
        {
          v6 = CProjectionContext::CProjectionContext(v5);
          v7 = (**(__int64 (__fastcall ***)(CProjectionContext *, GUID *, struct IProjectionContext **))v6)(
                 v6,
                 &GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
                 &v15);
          (*(void (__fastcall **)(CProjectionContext *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( v7 >= 0 )
          {
            (*(void (__fastcall **)(struct IProjectionContext *, struct IImmersiveApplication *))(*(_QWORD *)v15 + 88LL))(
              v15,
              v14);
            if ( (int)CProjectingAppList::Add(this + 25, v15) >= 0 )
            {
              PresentedWindowInGlom = CProjectionManager::_GetPresentedWindowInGlom(v14);
              ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[34],HWND__ *>(v8, &PresentedWindowInGlom);
            }
          }
        }
        else
        {
          Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&PresentedWindowInGlom);
        }
        v9 = v15;
        if ( v15 )
        {
          v15 = 0LL;
          (*(void (__fastcall **)(struct IProjectionContext *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
