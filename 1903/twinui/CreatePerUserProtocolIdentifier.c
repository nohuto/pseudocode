/*
 * XREFs of CreatePerUserProtocolIdentifier @ 0x18040083C
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FFF98 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180085820 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801BFB60 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CreatePerUserProtocolIdentifier(wchar_t *pszProtocol)
{
  __int64 result; // rax
  wchar_t szKey[264]; // [rsp+20h] [rbp-228h] BYREF

  wcscpy(szKey, L"Software\\Classes\\");
  memset_0(&szKey[18], 0, 0x1E4uLL);
  result = StringCchCatW(szKey, 0x104uLL, pszProtocol);
  if ( (int)result >= 0 )
    return SHRegSetString((HKEY__ *)0xFFFFFFFF80000001LL, szKey, L"URL Protocol", (BYTE *)pszStatus);
  return result;
}
