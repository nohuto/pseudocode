/*
 * XREFs of _lambda_285d13ecd74fc645892fcf0087662b9b_::operator() @ 0x1803A37A4
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_285d13ecd74fc645892fcf0087662b9b___ @ 0x1803A33CC (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_285d13ecd74fc645892fcf0087662b.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cdf10b9517bd7093e54b87a7125c5330___::Run @ 0x1803A4100 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cdf10b9517bd7093e54b87a7125c5330___--Run.c)
 * Callees:
 *     WPP_SF_dd @ 0x18019A928 (WPP_SF_dd_ea_18019A928.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803A5204 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_285d13ecd74fc645892fcf0087662b9b_::operator()(__int64 a1)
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
