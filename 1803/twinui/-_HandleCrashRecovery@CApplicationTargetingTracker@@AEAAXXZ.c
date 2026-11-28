/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800D038C
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x1800D0360 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800176C8 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002CDA0 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA?AW4APPLICATION_TARGET_TYPE@@KPEAUIImmersiveApplication@@@Z @ 0x1800D04FC (-_s_GetApplicationTargetType@CApplicationTargetingTracker@@CA-AW4APPLICATION_TARGET_TYPE@@KPEAUI.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x1800D051C (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  int ApplicationTargetType; // edi
  void **v3; // rax
  char v4; // si
  void *v5; // rbx
  int v6; // eax
  char v7; // bl
  void **v8; // rax
  void *v9[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+30h] BYREF
  _DWORD *v11; // [rsp+68h] [rbp+38h] BYREF
  void *v12; // [rsp+70h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+48h] BYREF

  ApplicationTargetType = 0;
  v11 = 0LL;
  ppvOut = 0LL;
  v12 = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v3 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this, v9);
  v4 = 1;
  if ( IUnknown_QueryService(
         (IUnknown *)*v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || (v5 = ppvOut,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11),
        v6 = (*(__int64 (__fastcall **)(void *, _DWORD **))(*(_QWORD *)v5 + 32LL))(v5, &v11),
        v7 = 1,
        v6 < 0) )
  {
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v9);
  if ( v7 )
  {
    ApplicationTargetType = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v8 = CWRLObjectWithGITSite::SiteUnk((RTL_SRWLOCK *)this, v9);
    if ( IUnknown_QueryService((IUnknown *)*v8, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v12) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v10) < 0
      || !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v10) )
    {
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)v9);
    if ( v4 )
      ApplicationTargetType = CApplicationTargetingTracker::_s_GetApplicationTargetType(v10, 0LL);
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK **)v9, (RTL_SRWLOCK *)this + 27);
  *((_DWORD *)this + 56) = ApplicationTargetType;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)this + 29, (__int64 *)&v11);
  CApplicationTargetingTracker::_QueueNotification(this, ApplicationTargetType, v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
}
