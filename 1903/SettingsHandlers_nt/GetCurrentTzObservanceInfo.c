/*
 * XREFs of GetCurrentTzObservanceInfo @ 0x1801F0A74
 * Callers:
 *     ?_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18013A0D0 (-_InitializeValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x18013A974 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     DoesTimeZoneUseDst @ 0x1801F0A08 (DoesTimeZoneUseDst.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     GetTzObservanceInfo @ 0x1801F0F18 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F147C (UtcToTzTime.c)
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
