/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x1800297FC
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x1800297E0 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180029C60 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180029DEC (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x180029E1C (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180046B90 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  unsigned int v1; // edi
  IUnknown **v3; // rax
  void *v4; // rbx
  int v5; // eax
  char v6; // bl
  IUnknown **v7; // rax
  char v8; // bl
  __int64 v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+30h] BYREF
  void *v12; // [rsp+70h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+40h] BYREF

  v1 = 0;
  v11 = 0LL;
  ppvOut = 0LL;
  v12 = 0LL;
  v10 = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  v3 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, v9);
  if ( IUnknown_QueryService(
         *v3,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         &ppvOut) < 0
    || (v4 = ppvOut,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11),
        v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v11),
        v6 = 1,
        v5 < 0) )
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  if ( v6 )
  {
    v1 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    v7 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(this, v9);
    if ( IUnknown_QueryService(*v7, &IID_IActiveZBand, &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84, &v12) < 0
      || (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v10) < 0
      || (v8 = 1, !CApplicationTargetingTracker::_s_IsValidZBIDTarget(v10)) )
    {
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
    if ( v8 && v10 == 1 )
      v1 = 2;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v9, (char *)this + 216);
  *((_DWORD *)this + 56) = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((char *)this + 232, &v11);
  CApplicationTargetingTracker::_QueueNotification(this, v1, v11);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
