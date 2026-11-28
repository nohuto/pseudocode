/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x18021E8FC
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180118FC8 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x180119F28 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x18021E890 (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     GetTzObservanceInfo @ 0x18021ED98 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18021F2FC (UtcToTzTime.c)
 */

__int64 __fastcall GetCurrentTzObservanceInfo(STRSAFE_LPCWSTR pszSrc, void *a2)
{
  __int64 result; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-148h] BYREF
  wchar_t pszSrca[144]; // [rsp+30h] [rbp-138h] BYREF

  GetSystemTime(&SystemTime);
  result = UtcToTzTime(pszSrc, &SystemTime, pszSrca);
  if ( (int)result >= 0 )
    return GetTzObservanceInfo(pszSrca, a2);
  return result;
}
