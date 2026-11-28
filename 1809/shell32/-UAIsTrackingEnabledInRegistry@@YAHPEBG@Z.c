/*
 * XREFs of ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x180088518
 * Callers:
 *     ?GetUASettings@@YAXXZ @ 0x18008842C (-GetUASettings@@YAXXZ.c)
 *     ?OpenRunDlgMRU@@YAPEAXXZ @ 0x1800FE9EC (-OpenRunDlgMRU@@YAPEAXXZ.c)
 *     ?UpdateLoggerState@CUserAssist@@UEAAJI@Z @ 0x1804C3EC0 (-UpdateLoggerState@CUserAssist@@UEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall UAIsTrackingEnabledInRegistry(PCWSTR pwszValue)
{
  unsigned int v1; // ebx
  int v3; // [rsp+30h] [rbp-18h] BYREF
  DWORD v4; // [rsp+34h] [rbp-14h] BYREF

  v3 = 0;
  v4 = 4;
  v1 = 1;
  if ( !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          pwszValue,
          24,
          0LL,
          &v3,
          &v4) )
    return v3 != 0;
  return v1;
}
