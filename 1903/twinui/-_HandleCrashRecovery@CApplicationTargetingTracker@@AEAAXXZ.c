/*
 * XREFs of ?_HandleCrashRecovery@CApplicationTargetingTracker@@AEAAXXZ @ 0x180063B9C
 * Callers:
 *     ?PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ @ 0x18004AC50 (-PerformDelayedInitialization@CApplicationTargetingTracker@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18002AE00 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18004A7F0 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z @ 0x18004AB04 (-_s_IsValidZBIDTarget@CApplicationTargetingTracker@@CA_NK@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CApplicationTargetingTracker::_HandleCrashRecovery(CApplicationTargetingTracker *this)
{
  APPLICATION_TARGET_TYPE v1; // edi
  Microsoft::WRL::ComPtr<IUnknown> *v3; // rax
  IImmersiveApplicationManager *ptr; // rbx
  int v5; // eax
  char v6; // bl
  Microsoft::WRL::ComPtr<IUnknown> *v7; // rax
  char v8; // bl
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-18h] BYREF
  unsigned int dwZBid; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spTargetedApp; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IActiveZBand> spActiveZBand; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+78h] [rbp+40h] BYREF

  v1 = ATT_NOTARGET;
  spTargetedApp.ptr_ = 0LL;
  spAppManager.ptr_ = 0LL;
  spActiveZBand.ptr_ = 0LL;
  dwZBid = 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
  v3 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&lock);
  if ( IUnknown_QueryService(
         v3->ptr_,
         &IID_IImmersiveApplicationManager,
         &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
         (void **)&spAppManager.ptr_) < 0
    || (ptr = spAppManager.ptr_,
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp),
        v5 = ptr->GetForegroundApplication(ptr, &spTargetedApp.ptr_),
        v6 = 1,
        v5 < 0) )
  {
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
  if ( v6 )
  {
    v1 = ATT_IMMERSIVE;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActiveZBand);
    v7 = CWRLObjectWithGITSite::SiteUnk(this, (Microsoft::WRL::ComPtr<IUnknown> *)&lock);
    if ( IUnknown_QueryService(
           v7->ptr_,
           &IID_IActiveZBand,
           &GUID_d97a25b9_e3df_444c_afc6_2d12c0ffee84,
           (void **)&spActiveZBand.ptr_) < 0
      || spActiveZBand.ptr_->GetBandId(spActiveZBand.ptr_, &dwZBid) < 0
      || (v8 = 1, !CApplicationTargetingTracker::_s_IsValidZBIDTarget(dwZBid)) )
    {
      v8 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
    if ( v8 && dwZBid == 1 )
      v1 = ATT_DESKTOP;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwLock.SRWLock_);
  this->_att = v1;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(&this->_spTargetedApp, &spTargetedApp);
  CApplicationTargetingTracker::_QueueNotification(this, v1, spTargetedApp.ptr_);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActiveZBand);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTargetedApp);
}
