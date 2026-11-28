/*
 * XREFs of _lambda_c4799b68e2f3faa5f31b432e515d7b65_::operator() @ 0x1803E5E94
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b65___ @ 0x1803E5914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___::Run @ 0x1803E65E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x1801F1FCC (WPP_SF_dd_ea_1801F1FCC.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803E78A0 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_c4799b68e2f3faa5f31b432e515d7b65_::operator()(__int64 a1)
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
      0x33u,
      &WPP_be442b23eb1b3700efb1bdd12b9bc8a3_Traceguids,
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
