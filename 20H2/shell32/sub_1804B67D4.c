/*
 * XREFs of sub_1804B67D4 @ 0x1804B67D4
 * Callers:
 *     sub_18005A74C @ 0x18005A74C (sub_18005A74C.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_1804B67D4()
{
  LSTATUS v0; // eax
  int v1; // ecx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
         L"TSExcludeDesktopVersion",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    v1 = 0;
  return v1 != 0;
}
