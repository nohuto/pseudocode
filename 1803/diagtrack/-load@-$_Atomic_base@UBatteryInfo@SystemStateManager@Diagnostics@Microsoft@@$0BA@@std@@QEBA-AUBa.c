/*
 * XREFs of ?load@?$_Atomic_base@UBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@$0BA@@std@@QEBA?AUBatteryInfo@SystemStateManager@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180089118
 * Callers:
 *     _lambda_efd0f854f4b650f821a78bc7faaa5c01_::operator() @ 0x180085A38 (_lambda_efd0f854f4b650f821a78bc7faaa5c01_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180086D8C (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 */

_OWORD *__fastcall std::_Atomic_base<Microsoft::Diagnostics::SystemStateManager::BatteryInfo,16>::load(
        __int64 a1,
        _OWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // xmm0

  result = a2;
  while ( _interlockedbittestandset((volatile signed __int32 *)a1, 0) )
    ;
  v3 = *(_OWORD *)(a1 + 4);
  *(_DWORD *)a1 = 0;
  *a2 = v3;
  return result;
}
