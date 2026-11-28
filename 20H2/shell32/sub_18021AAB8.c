/*
 * XREFs of sub_18021AAB8 @ 0x18021AAB8
 * Callers:
 *     SHELL32_61 @ 0x1800F5BD0 (SHELL32_61.c)
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18021AAB8()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v0 = CheckElevationEnabled(&v3);
  v1 = v3;
  if ( v0 )
    return 1;
  return v1;
}
