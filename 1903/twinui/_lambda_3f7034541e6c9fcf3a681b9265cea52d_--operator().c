/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x1801A963C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x1801B1E10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rax
  void *Ptr; // rbx
  Windows::Networking::Connectivity::IConnectionProfile *v4; // rbx
  Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionProfile> spConnectionProfile; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwDeviceOffline; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int8 fDeviceOnRoamingNetwork; // [rsp+60h] [rbp+20h] BYREF
  Windows::Networking::Connectivity::NetworkConnectivityLevel connectivityLevel; // [rsp+68h] [rbp+28h] BYREF
  Windows::Networking::Connectivity::NetworkCostType cost; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionCost> spConnectionCost; // [rsp+78h] [rbp+38h] BYREF

  v1 = *a1;
  spConnectionProfile.ptr_ = 0LL;
  Ptr = v1[37].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnectionProfile);
  if ( (*(int (__fastcall **)(void *, Microsoft::WRL::ComPtr<Windows::Networking::Connectivity::IConnectionProfile> *))(*(_QWORD *)Ptr + 56LL))(
         Ptr,
         &spConnectionProfile) >= 0 )
  {
    v4 = spConnectionProfile.ptr_;
    if ( spConnectionProfile.ptr_ )
    {
      spConnectionCost.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnectionCost);
      if ( v4->GetConnectionCost(v4, &spConnectionCost.ptr_) >= 0 )
      {
        if ( spConnectionCost.ptr_->get_NetworkCostType(spConnectionCost.ptr_, &cost) >= 0 )
          BYTE4((*a1)[35].Ptr) = (unsigned int)(cost - 2) <= 1;
        if ( spConnectionCost.ptr_->get_Roaming(spConnectionCost.ptr_, &fDeviceOnRoamingNetwork) >= 0 )
          BYTE5((*a1)[35].Ptr) = fDeviceOnRoamingNetwork != 0;
      }
      connectivityLevel = NetworkConnectivityLevel_None;
      if ( spConnectionProfile.ptr_->GetNetworkConnectivityLevel(spConnectionProfile.ptr_, &connectivityLevel) >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwDeviceOffline, *a1 + 80);
        LOBYTE((*a1)[81].Ptr) = connectivityLevel != NetworkConnectivityLevel_InternetAccess;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwDeviceOffline);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnectionCost);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, *a1 + 80);
      LOBYTE((*a1)[81].Ptr) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&result);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnectionProfile);
}
