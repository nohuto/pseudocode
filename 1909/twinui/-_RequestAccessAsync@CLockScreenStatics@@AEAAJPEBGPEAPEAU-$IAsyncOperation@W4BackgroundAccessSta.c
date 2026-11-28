/*
 * XREFs of ?_RequestAccessAsync@CLockScreenStatics@@AEAAJPEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C25EC
 * Callers:
 *     ?RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C1E30 (-RequestAccessAsync@CLockScreenStatics@@UEAAJPEAPEAU-$IAsyncOperation@W4BackgroundAccessStatus@B.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C1EC0 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperati.c)
 * Callees:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x1802C0084 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x1802C22B4 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802C238C (-_CreateAsyncOperation@CLockScreenStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU-$IAsyncOperation@W4Backg.c)
 */

__int64 __fastcall CLockScreenStatics::_RequestAccessAsync(HWND a1, int *a2, __int64 *a3)
{
  __int64 result; // rax
  CLockScreenStatics *v6; // rcx
  __int64 v7; // rcx
  HWND v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  *a3 = 0LL;
  result = GetCallerWindow(&v8, a2);
  if ( (int)result >= 0 )
  {
    result = CLockScreenStatics::_CheckLockScreenCapable(v6, (const unsigned __int16 *)a2);
    if ( (int)result >= 0 )
      return CLockScreenStatics::_CreateAsyncOperation(v7, (__int64)v8, (const WCHAR *)a2, a3);
  }
  return result;
}
