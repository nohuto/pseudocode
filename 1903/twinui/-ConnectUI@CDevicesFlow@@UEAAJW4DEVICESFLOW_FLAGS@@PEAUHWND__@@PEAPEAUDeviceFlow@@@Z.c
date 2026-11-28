/*
 * XREFs of ?ConnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@PEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x180390E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x18038FB24 (--$_HandleConnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPlaytoFlow@@VCT.c)
 *     ??$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x18038FBB4 (--$_HandleConnectUI@UPrintFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UPrintFlow@@VCTCo.c)
 *     ??$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV?$CTSmartPtr@UProjectFlow@@VCTContainer_PolicyNewMem@@@@_NIPEAUHWND__@@PEAPEAUDeviceFlow@@@Z @ 0x18038FC44 (--$_HandleConnectUI@UProjectFlow@@@CDevicesFlow@@AEAAJP80@EAAJXZAEAV-$CTSmartPtr@UProjectFlow@@V.c)
 */

__int64 __fastcall CDevicesFlow::ConnectUI(
        CDevicesFlow *this,
        DEVICESFLOW_FLAGS flags,
        HWND__ *hwndMsgProxy,
        PrintFlow **ppDeviceFlowContract)
{
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // eax
  char ptr; // r9
  char hPlaytoMtaUsageCookie; // r9
  unsigned int v15; // [rsp+20h] [rbp-30h]
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive autolock; // [rsp+78h] [rbp+28h] BYREF

  *ppDeviceFlowContract = 0LL;
  v7 = flags - 1;
  if ( !v7 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    hPlaytoMtaUsageCookie = (char)this->_hPlaytoMtaUsageCookie;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializePrintContract;
    v11 = CDevicesFlow::_HandleConnectUI<PrintFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *)&this->_ahPrintThreadHandle,
            hPlaytoMtaUsageCookie,
            v15,
            hwndMsgProxy,
            ppDeviceFlowContract);
    goto LABEL_8;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    ptr = (char)this->_spProjectCharmSession.ptr_;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializePlayContract;
    v11 = CDevicesFlow::_HandleConnectUI<PlaytoFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<PlaytoFlow,CTContainer_PolicyNewMem> *)&this->_ahPlaytoThreadHandle,
            ptr,
            v15,
            hwndMsgProxy,
            (PlaytoFlow **)ppDeviceFlowContract);
    goto LABEL_8;
  }
  if ( v8 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    DWORD2(v16) = 0;
    *(_QWORD *)&v16 = CDevicesFlow::_InitializeProjectContract;
    v11 = CDevicesFlow::_HandleConnectUI<ProjectFlow>(
            (CDevicesFlow *)((char *)this - 24),
            &v16,
            (CTSmartPtr<ProjectFlow,CTContainer_PolicyNewMem> *)&this->_spszDeviceId._cchStringDataCapacity,
            v10,
            v15,
            hwndMsgProxy,
            (ProjectFlow **)ppDeviceFlowContract);
LABEL_8:
    v9 = v11;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&autolock);
    return v9;
  }
  return (unsigned int)-2147418113;
}
