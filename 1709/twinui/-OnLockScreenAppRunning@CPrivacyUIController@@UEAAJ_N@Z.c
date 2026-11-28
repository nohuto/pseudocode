/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x180469970
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___ @ 0x180468F54 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, bool fLockScreenAppRunning)
{
  CPrivacyUIController::OnLockScreenAppRunning::__l2::<lambda_2fe304584609c71555f1b7839da94f63> v3; // [rsp+20h] [rbp-18h] BYREF

  v3.fLockScreenAppRunning = fLockScreenAppRunning;
  v3.__this = (CPrivacyUIController *)((char *)this - 8);
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_2fe304584609c71555f1b7839da94f63___(
           (CPrivacyUIController *)((char *)this - 8),
           &v3);
}
