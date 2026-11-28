/*
 * XREFs of _lambda_bd6a6c165874739795e50bb701fa0314_::operator() @ 0x18040EE94
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa0314___ @ 0x18040EAFC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_bd6a6c165874739795e50bb701fa03.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___::Run @ 0x18040F760 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_27e362efdbe2f629d26227ade93d2895___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x180207470 (WPP_SF_dd_ea_180207470.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804109C0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_bd6a6c165874739795e50bb701fa0314_::operator()(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-18h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 108LL);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_27965e2740383d42915a07631f0b349c_Traceguids,
      *(_DWORD *)a1,
      v3);
  }
  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 108) )
  {
    *(_BYTE *)(result + 104) = 1;
    return CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(*(CPrivacyUIController **)(a1 + 8));
  }
  return result;
}
