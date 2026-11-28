/*
 * XREFs of ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803FFE6C
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803F75E0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180404EBC (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180069660 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall SetCreativeImpression(const wchar_t *pszId)
{
  __int64 result; // rax
  _FILETIME fileTime; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEMTIME systemTime; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&systemTime.wYear = 0LL;
  *(_QWORD *)&systemTime.wHour = 0LL;
  GetSystemTime(&systemTime);
  fileTime = 0LL;
  SystemTimeToFileTime(&systemTime, &fileTime);
  result = _RegSetKeyValue(
             (HKEY__ *)0xFFFFFFFF80000001LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszId,
             3u,
             (BYTE *)&fileTime,
             8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
