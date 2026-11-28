/*
 * XREFs of ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x1804698E0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___ @ 0x180468FFC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf.c)
 */

__int64 __fastcall CPrivacyUIController::OnDesktopVisibilityChanged(
        CPrivacyUIController *this,
        IImmersiveMonitor *__formal,
        int fVisible)
{
  unsigned int v5; // ecx
  CPrivacyUIController::OnDesktopVisibilityChanged::__l5::<lambda_5a66f8eda05b39a956bcb5600327cf0f> v7; // [rsp+20h] [rbp-18h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, WPP_5118353196d9333f8bea7035656e2482_Traceguids, fVisible);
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
    return (unsigned int)CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___(
                           (CPrivacyUIController *)((char *)this - 16),
                           &v7);
  }
  return v5;
}
