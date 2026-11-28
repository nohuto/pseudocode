/*
 * XREFs of ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x1800EA98C
 * Callers:
 *     _ConvertTimeHelper @ 0x1800EA8A4 (_ConvertTimeHelper.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18019C018 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 */

__int64 __fastcall _ConvertTimeZone(_SYSTEMTIME *a1, __int16 a2, __int16 a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r8d
  const TIME_ZONE_INFORMATION *TZIForYear; // rax
  BOOL v9; // eax
  const TIME_ZONE_INFORMATION *v10; // rax
  SYSTEMTIME UniversalTime; // [rsp+20h] [rbp-D8h] BYREF
  struct _TIME_ZONE_INFORMATION v12; // [rsp+30h] [rbp-C8h] BYREF

  v3 = 0;
  v4 = a2 & 0xFF00;
  v5 = a3 & 0xFF00;
  if ( v4 == 256 )
  {
    if ( v5 != 512 )
      return v3;
    UniversalTime = *a1;
    TZIForYear = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
                   (CTimeZoneInformationCache_InitOnDemand *)a1,
                   UniversalTime.wYear,
                   &v12);
    v9 = SystemTimeToTzSpecificLocalTime(TZIForYear, &UniversalTime, a1);
  }
  else
  {
    if ( v4 != 512 || v5 != 256 )
      return v3;
    UniversalTime = *a1;
    v10 = CTimeZoneInformationCache_InitOnDemand::GetTZIForYear(
            (CTimeZoneInformationCache_InitOnDemand *)a1,
            UniversalTime.wYear,
            &v12);
    v9 = TzSpecificLocalTimeToSystemTime(v10, &UniversalTime, a1);
  }
  if ( !v9 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
