/*
 * XREFs of sub_18027D4AC @ 0x18027D4AC
 * Callers:
 *     sub_180043E10 @ 0x180043E10 (sub_180043E10.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18027D4AC(LPCWSTR lpString)
{
  unsigned int v2; // edi
  int v3; // ebx
  __int64 v4; // rdi
  char *v5; // rax
  WCHAR *v6; // rbx
  WCHAR String[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = 6;
  if ( LoadStringW(hInstance, 0x1042u, Buffer, 260) && LoadStringW(hInstance, 0x4010u, String, 260) )
  {
    v3 = lstrlenW(lpString);
    v4 = v3 + lstrlenW(String) + 4;
    v5 = (char *)LocalAlloc(0x40u, 2 * v4);
    v6 = (WCHAR *)v5;
    if ( v5 )
      sub_180056860(v5, v4, (const char *)String, lpString);
    else
      v6 = String;
    v2 = MessageBoxW(0LL, v6, Buffer, 0x50134u);
    if ( v6 != String )
      LocalFree(v6);
  }
  return v2;
}
