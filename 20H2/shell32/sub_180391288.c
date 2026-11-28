/*
 * XREFs of sub_180391288 @ 0x180391288
 * Callers:
 *     sub_180422E60 @ 0x180422E60 (sub_180422E60.c)
 *     sub_180483460 @ 0x180483460 (sub_180483460.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_180391288()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v0 = sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup",
         L"Wake timeout",
         &v3);
  v1 = v3;
  if ( v0 < 0 )
    return 45;
  return v1;
}
