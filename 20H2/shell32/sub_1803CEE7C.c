/*
 * XREFs of sub_1803CEE7C @ 0x1803CEE7C
 * Callers:
 *     sub_1803CEC50 @ 0x1803CEC50 (sub_1803CEC50.c)
 *     sub_1803CEEE4 @ 0x1803CEEE4 (sub_1803CEEE4.c)
 *     sub_1803CF080 @ 0x1803CF080 (sub_1803CF080.c)
 *     sub_1803CF210 @ 0x1803CF210 (sub_1803CF210.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803CEE7C(void *a1, void *a2, DWORD a3)
{
  unsigned int v3; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) || NumberOfBytesRead != a3 )
    return (unsigned int)sub_180036360();
  return v3;
}
