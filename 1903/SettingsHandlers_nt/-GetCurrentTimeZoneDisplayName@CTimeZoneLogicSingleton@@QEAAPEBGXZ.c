/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180137FB0
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180138650 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x180139C98 (-_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18013A974 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall CTimeZoneLogicSingleton::GetCurrentTimeZoneDisplayName(_RTL_CRITICAL_SECTION *this)
{
  const WCHAR *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rcx
  CTimeZoneLogicSingleton *v3; // rcx
  _RTL_CRITICAL_SECTION *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  v1 = &pszDefault;
  v2 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_180368828 & -(__int64)TryEnterCriticalSection(&stru_180368828));
  v5 = v2;
  if ( v2 && *(&xmmword_180368800 + 1) )
  {
    CTimeZoneLogicSingleton::_UpdateTimeZone((CTimeZoneLogicSingleton *)v2);
    v1 = (const WCHAR *)*((_QWORD *)xmmword_180368800 + CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(v3));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v1;
}
