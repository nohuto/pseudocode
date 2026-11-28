/*
 * XREFs of sub_1801F5B80 @ 0x1801F5B80
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E9DE8 @ 0x1801E9DE8 (sub_1801E9DE8.c)
 *     sub_1802012C8 @ 0x1802012C8 (sub_1802012C8.c)
 */

__int64 __fastcall sub_1801F5B80(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int16 v4; // ax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1802012C8(a1, 515LL, 6157LL);
  if ( (_DWORD)result )
  {
    v5 = 6157;
    v4 = sub_1801E9DE8();
    return sub_180005070(a2, v4, &v5, 4u);
  }
  return result;
}
