/*
 * XREFs of sub_1800B3B98 @ 0x1800B3B98
 * Callers:
 *     sub_1800B3890 @ 0x1800B3890 (sub_1800B3890.c)
 *     sub_18047982C @ 0x18047982C (sub_18047982C.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800B3B98()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         L"FavoritesRemovedChanges",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 0;
  return v1;
}
