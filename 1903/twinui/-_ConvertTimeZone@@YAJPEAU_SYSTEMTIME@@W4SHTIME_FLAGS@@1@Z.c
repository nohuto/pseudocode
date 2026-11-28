/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1804154CC
 * Callers:
 *     _ConvertTimeHelper @ 0x180415A80 (_ConvertTimeHelper.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1804152A0 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *pstSource, SHTIME_FLAGS flagsSource, SHTIME_FLAGS flagsDest)
{
  unsigned int v3; // ebx
  __int32 v4; // edx
  __int32 v5; // r8d
  const TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v8; // eax
  const TIME_ZONE_INFORMATION *v9; // rax
  _SYSTEMTIME stSourceLocal; // [rsp+20h] [rbp-D8h] BYREF
  _TIME_ZONE_INFORMATION tzi; // [rsp+30h] [rbp-C8h] BYREF

  v3 = 0;
  v4 = flagsSource & 0xFF00;
  v5 = flagsDest & 0xFF00;
  if ( v4 == 256 )
  {
    if ( v5 != 512 )
      return v3;
    stSourceLocal = *pstSource;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)pstSource,
                   stSourceLocal.wYear,
                   &tzi);
    v8 = SystemTimeToTzSpecificLocalTime(TZIForYear, &stSourceLocal, pstSource);
  }
  else
  {
    if ( v4 != 512 || v5 != 256 )
      return v3;
    stSourceLocal = *pstSource;
    v9 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
           (CTimeZoneInformationCache_InitOnDemand *)pstSource,
           stSourceLocal.wYear,
           &tzi);
    v8 = TzSpecificLocalTimeToSystemTime(v9, &stSourceLocal, pstSource);
  }
  if ( !v8 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
