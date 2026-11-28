/*
 * XREFs of ?UninstallDevQueryCallback@DeviceUninstaller@@AEAAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803A2480
 * Callers:
 *     ?UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_ACTION_DATA@@@Z @ 0x1803A2640 (-UninstallDevQueryCallbackProc@DeviceUninstaller@@CAXPEAUHDEVQUERY__@@PEAXPEBU_DEV_QUERY_RESULT_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___ @ 0x1803A1E5C (Windows--Internal--ComTaskPool--QueueTask__lambda_b020e5bc69e054340877b020e11ae583___.c)
 *     WPP_SF_Sl @ 0x1803A2654 (WPP_SF_Sl.c)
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
          WPP_608556ab752a378b58def5aefbe0b115_Traceguids,
          (const _GUID *)this->_strDeviceContainerID._pszStringData);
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
        WPP_608556ab752a378b58def5aefbe0b115_Traceguids,
        (const _GUID *)this->_strDeviceContainerID._pszStringData);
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
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
      v8.spThis.ptr_ = this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v8);
      v8.__this = this;
      v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_b020e5bc69e054340877b020e11ae583___(v6, &v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v8);
      if ( v7 < 0
        && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, WPP_608556ab752a378b58def5aefbe0b115_Traceguids, v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spThis);
    }
  }
}
