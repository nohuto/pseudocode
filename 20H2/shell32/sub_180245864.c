/*
 * XREFs of sub_180245864 @ 0x180245864
 * Callers:
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 *     sub_180245380 @ 0x180245380 (sub_180245380.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180245864(_WORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  WCHAR *v10; // r9
  WCHAR Buffer[16]; // [rsp+30h] [rbp-138h] BYREF
  char v13[256]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 )
  {
    LoadStringW(hInstance, 0x1076u, Buffer, 10);
  }
  else
  {
    v6 = 10LL;
    v7 = Buffer;
    do
    {
      if ( v6 == -2147483636 )
        break;
      v8 = *(WCHAR *)((char *)v7 + "\n" - (char *)Buffer);
      if ( !v8 )
        break;
      *v7++ = v8;
      --v6;
    }
    while ( v6 );
    v9 = v7 - 1;
    if ( v6 )
      v9 = v7;
    *v9 = 0;
  }
  v10 = Buffer;
  if ( !*a1 )
    v10 = (WCHAR *)&pszStart;
  sub_180056860(v13, 128LL, (const char *)L"%s%s", v10, a3);
  return sub_18007B840(a1, 1024LL, (__int64)v13);
}
