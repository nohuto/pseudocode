/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x18040A380
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x180409860 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, bool fLockScreenAppRunning)
{
  CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_19fd8bb47ba0b1d2d77b59749feb3ff4> v3; // [rsp+20h] [rbp-18h] BYREF

  v3.fLockScreenAppRunning = fLockScreenAppRunning;
  v3.__this = (CPrivacyUIController *)((char *)this - 8);
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___(
           (CPrivacyUIController *)((char *)this - 8),
           &v3);
}
