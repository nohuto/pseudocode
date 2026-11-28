/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x18043CAB4
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180439130 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180439734 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z @ 0x18043CB00 (-GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z.c)
 */

__int64 __fastcall GetVersionFromPackageFullName(const WCHAR *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+48h] [rbp+20h] BYREF

  *a2 = 0;
  result = GetVersionFromPackageFullName(a1, &v4);
  if ( (int)result >= 0 )
    return StringCchPrintfW(a2, 0x104uLL, (size_t *)L"%I64d", v4);
  return result;
}
