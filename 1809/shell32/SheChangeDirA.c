/*
 * XREFs of SheChangeDirA @ 0x180194B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     SheChangeDirW @ 0x180194F28 (SheChangeDirW.c)
 */

__int64 __fastcall SheChangeDirA(LPCCH lpMultiByteStr)
{
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( lpMultiByteStr && MultiByteToWideChar(0, 0, lpMultiByteStr, -1, WideCharStr, 260) )
    return SheChangeDirW(WideCharStr);
  else
    return 1LL;
}
