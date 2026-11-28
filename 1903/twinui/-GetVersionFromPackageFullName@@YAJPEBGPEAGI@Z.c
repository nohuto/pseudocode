/*
 * XREFs of ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x1804377A4
 * Callers:
 *     ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x180433E20 (-UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILIT.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180434424 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z @ 0x1804377F0 (-GetVersionFromPackageFullName@@YAJPEBGPEA_K@Z.c)
 */

HRESULT __fastcall GetVersionFromPackageFullName(
        const wchar_t *pszPackageFullName,
        wchar_t *pszVersion,
        unsigned int a3)
{
  HRESULT result; // eax
  unsigned __int64 ui64Version; // [rsp+48h] [rbp+20h] BYREF

  *pszVersion = 0;
  result = GetVersionFromPackageFullName(pszPackageFullName, &ui64Version);
  if ( result >= 0 )
    return StringCchPrintfW(pszVersion, 0x104uLL, (wchar_t *)L"%I64d", ui64Version);
  return result;
}
