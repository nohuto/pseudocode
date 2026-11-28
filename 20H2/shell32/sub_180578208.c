/*
 * XREFs of sub_180578208 @ 0x180578208
 * Callers:
 *     sub_18057789C @ 0x18057789C (sub_18057789C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_180578208(__int64 a1, POINT a2, _BYTE *a3)
{
  HWND v4; // rax
  WCHAR ClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0;
  v4 = WindowFromPoint(a2);
  if ( v4 )
  {
    LODWORD(v4) = GetClassNameW(v4, ClassName, 260);
    if ( (_DWORD)v4 )
    {
      LOBYTE(v4) = CompareStringOrdinal(ClassName, -1, L"#32768", -1, 1) == 2;
      *a3 = (_BYTE)v4;
    }
  }
  return (char)v4;
}
