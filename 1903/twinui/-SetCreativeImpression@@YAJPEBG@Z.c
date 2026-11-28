/*
 * XREFs of ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803D7B40
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803CC980 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180033DFC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall SetCreativeImpression(const wchar_t *pszId)
{
  __int64 result; // rax
  _FILETIME fileTime; // [rsp+40h] [rbp-28h] BYREF
  _SYSTEMTIME systemTime; // [rsp+48h] [rbp-20h] BYREF

  *(_QWORD *)&systemTime.wYear = 0LL;
  *(_QWORD *)&systemTime.wHour = 0LL;
  GetSystemTime(&systemTime);
  fileTime = 0LL;
  SystemTimeToFileTime(&systemTime, &fileTime);
  result = _RegSetKeyValueWithSDDL(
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
