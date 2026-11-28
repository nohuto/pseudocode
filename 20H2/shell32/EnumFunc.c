/*
 * XREFs of EnumFunc @ 0x1800C7DB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall EnumFunc(HWND a1, _QWORD *a2)
{
  BOOL result; // eax
  WCHAR ClassName[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( !GetClassNameW(a1, ClassName, 100) )
    return 1;
  result = StrCmpICW(ClassName, L"SysListView32");
  if ( result )
    return 1;
  *a2 = a1;
  return result;
}
