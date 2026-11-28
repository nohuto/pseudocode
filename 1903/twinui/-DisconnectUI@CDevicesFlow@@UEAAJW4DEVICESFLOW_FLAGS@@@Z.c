/*
 * XREFs of ?DisconnectUI@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180391220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPlaytoFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18038FCC0 (--$_HandleDisconnectUI@UPlaytoFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPlaytoFlow@@VCTContain.c)
 *     ??$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV?$CTSmartPtr@UPrintFlow@@VCTContainer_PolicyNewMem@@@@PEA_N@Z @ 0x18038FD14 (--$_HandleDisconnectUI@UPrintFlow@@@CDevicesFlow@@AEAAXAEAV-$CTSmartPtr@UPrintFlow@@VCTContainer.c)
 */

__int64 __fastcall CDevicesFlow::DisconnectUI(CDevicesFlow *this, DEVICESFLOW_FLAGS flags)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  _BYTE *cchStringDataCapacity; // rax
  CDevicesFlow *v7; // rcx
  CDevicesFlow *v8; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive autolock; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v4 = flags - 1;
  if ( !v4 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    CDevicesFlow::_HandleDisconnectUI<PrintFlow>(
      v8,
      (CTSmartPtr<PrintFlow,CTContainer_PolicyNewMem> *)&this->_ahPrintThreadHandle,
      (bool *)&this->_hPlaytoMtaUsageCookie);
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    CDevicesFlow::_HandleDisconnectUI<PlaytoFlow>(
      v7,
      (CTSmartPtr<PlaytoFlow,CTContainer_PolicyNewMem> *)&this->_ahPlaytoThreadHandle,
      (bool *)&this->_spProjectCharmSession);
LABEL_12:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&autolock);
    return v2;
  }
  if ( v5 == 6 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&autolock, (_RTL_SRWLOCK *)&this->_spszApplicationId);
    cchStringDataCapacity = (_BYTE *)this->_spszDeviceId._cchStringDataCapacity;
    if ( cchStringDataCapacity[12] && *cchStringDataCapacity && !cchStringDataCapacity[1] )
    {
      LOBYTE(this->_spszDeviceId._pszStringData) = 0;
      this->_spszDeviceId._cchStringDataCapacity = 0LL;
      operator delete(cchStringDataCapacity);
    }
    else
    {
      *((_QWORD *)cchStringDataCapacity + 3) = 0LL;
    }
    goto LABEL_12;
  }
  return (unsigned int)-2147418113;
}
