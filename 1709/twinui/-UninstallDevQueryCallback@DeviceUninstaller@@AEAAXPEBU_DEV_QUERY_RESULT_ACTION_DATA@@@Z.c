/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803CF994
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803CFB50 (-UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x180072674 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801C4C24 (WPP_SF_S.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x1803CF384 (Windows--Internal--ComTaskPool--QueueTask__lambda_b020e5bc69e054340877b020e11ae583___.c)
 *     WPP_SF_Sl @ 0x1803CFB5C (WPP_SF_Sl.c)
 */

void __fastcall DeviceUninstaller::UninstallDevQueryCallback(
        DeviceUninstaller *this,
        const _DEV_QUERY_RESULT_ACTION_DATA *pActionData)
{
  unsigned __int16 v3; // dx
  const _GUID *v4; // r8
  bool fHasDeviceBeenEnumerated; // bl
  Windows::Internal::TaskApartment v6; // ecx
  int v7; // ebx
  DeviceUninstaller::UninstallDevQueryCallback::__l11::<lambda_b020e5bc69e054340877b020e11ae583> v8; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spThis; // [rsp+58h] [rbp+18h] BYREF

  if ( pActionData->Action )
  {
    if ( pActionData->Action != DevQueryResultAdd )
    {
      if ( pActionData->Action != DevQueryResultRemove )
        return;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x12u,
          WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
          this->_strDeviceContainerID._pszStringData);
      }
      goto LABEL_19;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      &this->_csLock,
      (Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spThis);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x11u,
        WPP_c8905663d5453cd498930692bf01a80d_Traceguids,
        this->_strDeviceContainerID._pszStringData);
    }
    this->_fHasDeviceBeenEnumerated = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spThis);
  }
  else if ( pActionData->Data.State == DevQueryStateEnumCompleted )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      &this->_csLock,
      (Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spThis);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sl(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        v3,
        v4,
        this->_strDeviceContainerID._pszStringData,
        this->_fHasDeviceBeenEnumerated);
    }
    fHasDeviceBeenEnumerated = this->_fHasDeviceBeenEnumerated;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&spThis);
    if ( !fHasDeviceBeenEnumerated )
    {
LABEL_19:
      spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&spThis);
      v8.spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef(&v8.spThis);
      v8.__this = this;
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___(v6, &v8);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v8.spThis);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, WPP_c8905663d5453cd498930692bf01a80d_Traceguids, v7);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&spThis);
    }
  }
}
