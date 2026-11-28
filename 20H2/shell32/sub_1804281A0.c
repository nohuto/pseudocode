/*
 * XREFs of sub_1804281A0 @ 0x1804281A0
 * Callers:
 *     sub_180428030 @ 0x180428030 (sub_180428030.c)
 *     sub_1804AE6A0 @ 0x1804AE6A0 (sub_1804AE6A0.c)
 *     sub_18050F7D8 @ 0x18050F7D8 (sub_18050F7D8.c)
 *     sub_18056B4A0 @ 0x18056B4A0 (sub_18056B4A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804281A0(HWND a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  WCHAR ClassName[64]; // [rsp+20h] [rbp-98h] BYREF

  v3 = 0;
  if ( GetClassNameW(a1, ClassName, 64) )
    LOBYTE(v3) = StrCmpICW(ClassName, a2) == 0;
  return v3;
}
