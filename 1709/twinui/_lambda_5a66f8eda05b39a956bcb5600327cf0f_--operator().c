/*
 * XREFs of _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18046937C
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf0f___ @ 0x180468FFC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_5a66f8eda05b39a956bcb5600327cf.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___::Run @ 0x180469AC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3cb148e6719333d37a4a51e10d74e672___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x180245AC8 (WPP_SF_dd_ea_180245AC8.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18046AC84 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

int __fastcall lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x33u,
      WPP_5118353196d9333f8bea7035656e2482_Traceguids,
      *(_DWORD *)a1,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 116LL));
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v2 + 116) )
  {
    *(_BYTE *)(v2 + 112) = 1;
    LODWORD(v2) = CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
  }
  return v2;
}
