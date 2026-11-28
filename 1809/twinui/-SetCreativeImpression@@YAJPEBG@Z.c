/*
 * XREFs of ?SetCreativeImpression@@YAJPEBG@Z @ 0x1803B737C
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803AD420 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803BC62C (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180023A08 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall SetCreativeImpression(const WCHAR *a1)
{
  __int64 result; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetSystemTime(&SystemTime);
  FileTime = 0LL;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  result = _RegSetKeyValue(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             a1,
             3u,
             (BYTE *)&FileTime,
             8u);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
