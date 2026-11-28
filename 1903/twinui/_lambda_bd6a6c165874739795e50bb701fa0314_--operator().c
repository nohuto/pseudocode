/*
 * XREFs of _lambda_bd6a6c165874739795e50bb701fa0314_::operator() @ 0x180409CA4
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x180409914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa03.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___::Run @ 0x18040A570 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x18020B1DC (WPP_SF_dd_ea_18020B1DC.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18040B7D0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

int __fastcall lambda_bd6a6c165874739795e50bb701fa0314_::operator()(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      *(_DWORD *)a1,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 108LL));
  }
  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v2 + 108) )
  {
    *(_BYTE *)(v2 + 104) = 1;
    LODWORD(v2) = CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
  }
  return v2;
}
