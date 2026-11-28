/*
 * XREFs of sub_18050AA44 @ 0x18050AA44
 * Callers:
 *     sub_18050AAC4 @ 0x18050AAC4 (sub_18050AAC4.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18050AA44(void *a1)
{
  unsigned int v1; // ebx
  _TOKEN_PRIVILEGES v3; // [rsp+38h] [rbp-20h] BYREF

  v1 = 0;
  v3.PrivilegeCount = 1;
  v3.Privileges[0].Luid = (LUID)9LL;
  v3.Privileges[0].Attributes = 2;
  if ( !AdjustTokenPrivileges(a1, 0, &v3, 0x10u, 0LL, 0LL) )
    return (unsigned int)sub_180036360();
  return v1;
}
