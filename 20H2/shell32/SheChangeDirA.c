/*
 * XREFs of SheChangeDirA @ 0x1801B6350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801B6764 @ 0x1801B6764 (sub_1801B6764.c)
 */

__int64 __fastcall SheChangeDirA(LPCCH lpMultiByteStr)
{
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 260) )
    return sub_1801B6764(WideCharStr);
  else
    return 1LL;
}
