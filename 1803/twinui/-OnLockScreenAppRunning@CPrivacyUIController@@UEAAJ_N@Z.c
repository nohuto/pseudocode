/*
 * XREFs of ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x1803A3E80
 * Callers:
 *     <none>
 * Callees:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4953f1ab687fa3e223ea8c28c581966d___ @ 0x1803A347C (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4953f1ab687fa3e223ea8c28c58196.c)
 */

__int64 __fastcall CPrivacyUIController::OnLockScreenAppRunning(CPrivacyUIController *this, char a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  BYTE8(v3) = a2;
  *(_QWORD *)&v3 = (char *)this - 8;
  return CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4953f1ab687fa3e223ea8c28c581966d___(
           (__int64)this - 8,
           &v3);
}
