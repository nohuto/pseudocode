/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18040A2E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x180409914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa03.c)
 */

__int64 __fastcall CPrivacyUIController::OnDesktopVisibilityChanged(
        CPrivacyUIController *this,
        IImmersiveMonitor *__formal,
        int fVisible)
{
  unsigned int v5; // ecx
  CPrivacyUIController::OnDesktopVisibilityChanged::__l5::<lambda_bd6a6c165874739795e50bb701fa0314> v7; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, WPP_27965e2740383d42915a07631f0b349c_Traceguids, fVisible);
  }
  v5 = 0;
  if ( fVisible )
  {
    _InterlockedExchange((volatile __int32 *)&this->_srwAppsCameraActivityLock, 1);
  }
  else if ( _InterlockedExchange((volatile __int32 *)&this->_srwAppsCameraActivityLock, 0) == 1 )
  {
    v7.fVisible = 0;
    v7.__this = (CPrivacyUIController *)((char *)this - 16);
    return (unsigned int)CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___(
                           (CPrivacyUIController *)((char *)this - 16),
                           &v7);
  }
  return v5;
}
