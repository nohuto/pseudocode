/*
 * XREFs of ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B4CC
 * Callers:
 *     _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x180409C78 (_lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_--operator().c)
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x18040B3D8 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B7D0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 */

__int64 __fastcall CPrivacyUIController::_ShowCameraStateWithLock(CPrivacyUIController *this)
{
  unsigned int fCurrentDisplayedCameraEventState; // ebx
  unsigned int v3; // ebx
  int Error; // eax

  if ( this->_fLockScreenAppRunning )
    fCurrentDisplayedCameraEventState = 4;
  else
    fCurrentDisplayedCameraEventState = this->_fCurrentDisplayedCameraEventState;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      (const _GUID *)`CPrivacyUIController::_s_CameraPrivacyUIEventToString'::`2'::rgCameraStreamState[fCurrentDisplayedCameraEventState]);
  }
  if ( PostMessageW(this->_hwndHost, 0x423u, fCurrentDisplayedCameraEventState, 0LL) )
  {
    return 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v3 = Error;
    if ( Error < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, WPP_27965e2740383d42915a07631f0b349c_Traceguids, Error);
    }
  }
  return v3;
}
