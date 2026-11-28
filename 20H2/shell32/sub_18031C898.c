/*
 * XREFs of sub_18031C898 @ 0x18031C898
 * Callers:
 *     sub_18031C920 @ 0x18031C920 (sub_18031C920.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18031C898(HWND a1)
{
  char v1; // bl
  WCHAR ClassName[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( GetClassNameW(a1, ClassName, 14) <= 0 )
    return 0;
  v1 = 1;
  if ( CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return 0;
  return v1;
}
