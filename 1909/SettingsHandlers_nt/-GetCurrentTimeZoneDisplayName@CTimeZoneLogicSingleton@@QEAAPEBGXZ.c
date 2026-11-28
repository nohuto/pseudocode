/*
 * XREFs of ?GetCurrentTimeZoneDisplayName@CTimeZoneLogicSingleton@@QEAAPEBGXZ @ 0x180138D10
 * Callers:
 *     ?GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801393B0 (-GetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B02D4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ @ 0x18013AA18 (-_GetCurrentTimeZoneIndex@CTimeZoneLogicSingleton@@AEAA_KXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18013B6F4 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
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
  v2 = (_RTL_CRITICAL_SECTION *)((unsigned __int64)&stru_180369828 & -(__int64)TryEnterCriticalSection(&stru_180369828));
  v5 = v2;
  if ( v2 && *(&xmmword_180369800 + 1) )
  {
    CTimeZoneLogicSingleton::_UpdateTimeZone((CTimeZoneLogicSingleton *)v2);
    v1 = (const WCHAR *)*((_QWORD *)xmmword_180369800 + CTimeZoneLogicSingleton::_GetCurrentTimeZoneIndex(v3));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v1;
}
