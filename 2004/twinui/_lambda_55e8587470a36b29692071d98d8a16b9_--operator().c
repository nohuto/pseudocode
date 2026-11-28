/*
 * XREFs of _lambda_55e8587470a36b29692071d98d8a16b9_::operator() @ 0x1803D5EA8
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_55e8587470a36b29692071d98d8a16b9___ @ 0x1803D5964 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_55e8587470a36b29692071d98d8a16.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___::Run @ 0x1803D66E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c5863a8b78fc5dc3cad4c6b8aa19a1f2___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x1801E9A50 (WPP_SF_dd_ea_1801E9A50.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803D7948 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_55e8587470a36b29692071d98d8a16b9_::operator()(__int64 a1)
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
      &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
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
