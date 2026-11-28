/*
 * XREFs of ?StartUninstall@DeviceUninstaller@@UEAAJXZ @ 0x1803CF700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___ @ 0x1803CF3F4 (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___.c)
 */

__int64 __fastcall DeviceUninstaller::StartUninstall(DeviceUninstaller *this)
{
  HRESULT Instance; // eax
  int v3; // ebx
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  unsigned int v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  int v12; // eax
  DeviceUninstaller::StartUninstall::__l21::<lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d> v14; // [rsp+50h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spTimeoutTimerLifetime; // [rsp+90h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IDsmControl> spDsmControl; // [rsp+98h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+A8h] [rbp+48h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0xBu,
      WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
      this->_strDeviceContainerID._pszStringData);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_csLock, &lock);
  spDsmControl.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDsmControl);
  Instance = CoCreateInstance(
               &GUID_e4785230_0e43_47dc_826a_07dbc3aa63d8,
               0LL,
               1u,
               &GUID_46147e3d_0380_450d_b48e_cca7f77d1c69,
               (LPVOID *)&spDsmControl.ptr_);
  v3 = Instance;
  if ( Instance >= 0 )
  {
    Instance = spDsmControl.ptr_->Remove(spDsmControl.ptr_, this->_strDeviceContainerID._pszStringData);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 13;
      goto LABEL_20;
    }
    Instance = DevCreateObjectQueryFromId(2LL, this->_strDeviceContainerID._pszStringData, 1LL);
    v3 = Instance;
    if ( Instance < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
      {
        goto LABEL_33;
      }
      v5 = 14;
      goto LABEL_20;
    }
    spTimeoutTimerLifetime.ptr_ = 0LL;
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spThis);
    v14.spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v14.spThis);
    v14.__this = this;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spTimeoutTimerLifetime);
    v3 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a3bfbb04ec638e64b61b5f12ef9cfe0d___(
           v7,
           v6,
           &spTimeoutTimerLifetime.ptr_,
           &v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14.spThis);
    if ( v3 >= 0 )
    {
      v12 = AgileGitPtr::Initialize(
              &this->_spgitTimeoutTimerLifetime,
              v8,
              &GUID_00000000_0000_0000_c000_000000000046,
              spTimeoutTimerLifetime.ptr_);
      v3 = v12;
      if ( v12 < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
        {
          v10 = 16;
          v11 = v12;
          goto LABEL_31;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        v10 = 15;
        v11 = v3;
LABEL_31:
        WPP_SF_d(v9[12], v10, WPP_c8905663d5453cd498930692bf01a80d_Traceguids, v11);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spTimeoutTimerLifetime);
    if ( v3 >= 0 )
      goto LABEL_34;
    goto LABEL_33;
  }
  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
  {
    goto LABEL_33;
  }
  v5 = 12;
LABEL_20:
  WPP_SF_d(v4[12], v5, WPP_c8905663d5453cd498930692bf01a80d_Traceguids, Instance);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spListener);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDsmControl);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  if ( v3 < 0 )
    this->Shutdown(this);
  return (unsigned int)v3;
}
