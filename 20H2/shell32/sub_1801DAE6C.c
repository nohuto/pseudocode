/*
 * XREFs of sub_1801DAE6C @ 0x1801DAE6C
 * Callers:
 *     sub_1801DA8D0 @ 0x1801DA8D0 (sub_1801DA8D0.c)
 *     sub_1801DAD50 @ 0x1801DAD50 (sub_1801DAD50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801DAE6C(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( !GetClassNameW(a1, ClassName, 128) )
    return 0;
  v3 = 1;
  if ( CompareStringOrdinal(ClassName, -1, a2, -1, 1) != 2 )
    return 0;
  return v3;
}
