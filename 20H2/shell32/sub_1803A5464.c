/*
 * XREFs of sub_1803A5464 @ 0x1803A5464
 * Callers:
 *     sub_1803A7ED0 @ 0x1803A7ED0 (sub_1803A7ED0.c)
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 * Callees:
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803A5464(WCHAR *lpString, unsigned int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rbp
  __int64 v7; // rsi
  WCHAR *v8; // rcx
  int v9; // r14d
  PWSTR v10; // rax
  PWSTR v11; // rax
  WCHAR *v12; // r8
  WCHAR String[20]; // [rsp+20h] [rbp-88h] BYREF
  WCHAR Buffer[20]; // [rsp+48h] [rbp-60h] BYREF

  v3 = 0;
  v4 = a2;
  if ( lpString && LoadStringW(hInstance, 0x2339u, Buffer, 20) && LoadStringW(hInstance, 0x233Au, String, 20) )
  {
    v7 = (unsigned int)lstrlenW(lpString);
    v8 = Buffer;
    if ( !a3 )
      v8 = String;
    v9 = lstrlenW(v8);
    v10 = StrRStrIW_0(lpString, &lpString[v7], Buffer);
    if ( v10 )
    {
      *v10 = 0;
      LODWORD(v7) = lstrlenW(lpString);
    }
    v11 = StrRStrIW_0(lpString, &lpString[(unsigned int)v7], String);
    if ( v11 )
    {
      *v11 = 0;
      LODWORD(v7) = lstrlenW(lpString);
    }
    if ( v9 + (int)v7 >= (unsigned int)v7 && v9 + (int)v7 <= (unsigned int)v4 )
    {
      v12 = String;
      if ( a3 )
        v12 = Buffer;
      sub_18007B840(lpString, v4, (__int64)v12);
      return 1;
    }
  }
  return v3;
}
