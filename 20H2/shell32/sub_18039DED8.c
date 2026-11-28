/*
 * XREFs of sub_18039DED8 @ 0x18039DED8
 * Callers:
 *     sub_18039DF40 @ 0x18039DF40 (sub_18039DF40.c)
 *     sub_18039E3D0 @ 0x18039E3D0 (sub_18039E3D0.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool sub_18039DED8()
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0 )
    return v2 != 1;
  return v0;
}
