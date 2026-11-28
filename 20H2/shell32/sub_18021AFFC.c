/*
 * XREFs of sub_18021AFFC @ 0x18021AFFC
 * Callers:
 *     sub_1802196F0 @ 0x1802196F0 (sub_1802196F0.c)
 *     sub_1803CADF0 @ 0x1803CADF0 (sub_1803CADF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021B6F0 @ 0x18021B6F0 (sub_18021B6F0.c)
 */

LPWSTR __fastcall sub_18021AFFC(const WCHAR *a1, char *a2)
{
  LPWSTR ExtensionW; // rax
  __int64 v4; // rdx
  LPWSTR v5; // rbx
  char *v6; // r8
  char v8; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  v5 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 || ExtensionW[1] != 123 )
    return 0LL;
  v6 = &v8;
  if ( a2 )
    v6 = a2;
  if ( (int)sub_18021B6F0(ExtensionW + 1, v4, v6) >= 0 )
    return v5;
  else
    return 0LL;
}
