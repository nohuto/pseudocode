/*
 * XREFs of _lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator() @ 0x18040EE68
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x18040EA40 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___::Run @ 0x18040F7A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___--Run.c)
 * Callees:
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804106BC (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_19fd8bb47ba0b1d2d77b59749feb3ff4_::operator()(_BYTE *a1)
{
  char result; // al
  CPrivacyUIController *v2; // rcx

  result = a1[8];
  *(_BYTE *)(*(_QWORD *)a1 + 116LL) = result;
  v2 = *(CPrivacyUIController **)a1;
  if ( *((_BYTE *)v2 + 116) || *((_BYTE *)v2 + 104) )
    return CPrivacyUIController::_ShowCameraStateWithLock(v2);
  return result;
}
