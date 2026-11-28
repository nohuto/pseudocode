/*
 * XREFs of SheGetDirA @ 0x1801B69E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801B6A94 @ 0x1801B6A94 (sub_1801B6A94.c)
 */

__int64 __fastcall SheGetDirA(unsigned int a1, CHAR *a2)
{
  unsigned int v5; // ebx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-238h] BYREF
  WCHAR WideCharStr[264]; // [rsp+50h] [rbp-228h] BYREF

  memset(WideCharStr, 0, 0x208uLL);
  if ( !a2 )
    return 1LL;
  v5 = sub_1801B6A94(a1, WideCharStr);
  if ( !v5 )
    WideCharToMultiByte(0, 0, WideCharStr, -1, a2, 260, 0LL, &UsedDefaultChar);
  return v5;
}
