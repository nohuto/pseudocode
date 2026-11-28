/*
 * XREFs of sub_18023C7E0 @ 0x18023C7E0
 * Callers:
 *     sub_18023D30C @ 0x18023D30C (sub_18023D30C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023C7E0(HWND a1, LPARAM a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v5; // [rsp+30h] [rbp-68h]
  WCHAR ClassName[32]; // [rsp+40h] [rbp-58h] BYREF

  v5 = 0LL;
  ClassName[0] = 0;
  if ( a1 )
    GetClassNameW(a1, ClassName, 32);
  lParam[1] = a2;
  lParam[0] = (LPARAM)ClassName;
  EnumWindows(sub_18023CB70, (LPARAM)lParam);
  return v5;
}
