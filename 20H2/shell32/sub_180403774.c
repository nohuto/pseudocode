/*
 * XREFs of sub_180403774 @ 0x180403774
 * Callers:
 *     sub_1803FB150 @ 0x1803FB150 (sub_1803FB150.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180236844 @ 0x180236844 (sub_180236844.c)
 */

// Hidden C++ exception states: #wind=1
bool sub_180403774()
{
  LSTATUS v0; // eax
  bool v1; // sf
  bool v2; // bl
  HKEY v3; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  phkResult = 0LL;
  v0 = RegOpenCurrentUser(0x20019u, &phkResult);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  v2 = !v1
    && sub_180236844(
         phkResult,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
         L"ItemsStateStoreLastWrite",
         &v6) >= 0;
  v3 = phkResult;
  phkResult = 0LL;
  if ( v3 )
    RegCloseKey(v3);
  return v2;
}
