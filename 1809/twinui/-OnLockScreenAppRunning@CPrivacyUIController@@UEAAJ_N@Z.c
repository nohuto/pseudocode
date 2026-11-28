/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x1803E63E0
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___ @ 0x1803E5858 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f7.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___(
           (__int64)this - 8,
           &v3);
}
