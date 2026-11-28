/*
 * XREFs of ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x18040B3D8
 * Callers:
 *     _lambda_17bc2b55e0aeae284309992fbacd8688_::_lambda_invoker_cdecl_ @ 0x1804092F0 (_lambda_17bc2b55e0aeae284309992fbacd8688_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B4CC (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x18040B5B8 (-_StartTimer@CPrivacyUIController@@AEAAXXZ.c)
 */

void __fastcall CPrivacyUIController::_OnLockUIChangesTimeout(CPrivacyUIController *this)
{
  bool v2; // zf
  bool fCurrentReceivedCameraEventState; // al
  const wchar_t *v4; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_srwAppsCameraActivityLock.SRWLock_);
  v2 = !this->_fShouldShowCurrentEvent;
  this->_fNotificationInProgress = 0;
  if ( v2
    || (fCurrentReceivedCameraEventState = this->_fCurrentReceivedCameraEventState,
        this->_fCurrentDisplayedCameraEventState == fCurrentReceivedCameraEventState) )
  {
    SetThreadpoolTimer(this->_ptpTimer, 0LL, 0, 0);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, WPP_27965e2740383d42915a07631f0b349c_Traceguids);
    }
  }
  else
  {
    this->_fCurrentDisplayedCameraEventState = fCurrentReceivedCameraEventState;
    CPrivacyUIController::_ShowCameraStateWithLock(this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = L"on";
      if ( !this->_fCurrentDisplayedCameraEventState )
        v4 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        WPP_27965e2740383d42915a07631f0b349c_Traceguids,
        (const _GUID *)v4);
    }
    if ( this->_fCurrentDisplayedCameraEventState )
      CPrivacyUIController::_StartTimer(this);
  }
  this->_fShouldShowCurrentEvent = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
}
