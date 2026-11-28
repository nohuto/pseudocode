/*
 * XREFs of sub_18002B674 @ 0x18002B674
 * Callers:
 *     sub_18002B5E4 @ 0x18002B5E4 (sub_18002B5E4.c)
 *     sub_180288934 @ 0x180288934 (sub_180288934.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 * Callees:
 *     sub_18002B728 @ 0x18002B728 (sub_18002B728.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

PWSTR __fastcall sub_18002B674(HINSTANCE a1, const WCHAR *a2)
{
  void *v2; // rbx
  int v3; // eax
  __int64 v4; // rdi
  HLOCAL v5; // rax
  WCHAR Buffer[520]; // [rsp+20h] [rbp-428h] BYREF

  v2 = 0LL;
  if ( a2 )
  {
    if ( (unsigned __int64)a2 >= 0x10000 )
    {
      return StrDupW(a2);
    }
    else
    {
      v3 = LoadStringW(a1, (unsigned __int16)a2, Buffer, 514) + 1;
      if ( v3 > 0 )
      {
        v4 = v3;
        v5 = LocalAlloc(0x40u, 2LL * v3);
        v2 = v5;
        if ( v5 )
        {
          if ( (int)sub_18002B728(v5, v4, Buffer) < 0 )
          {
            LocalFree(v2);
            return 0LL;
          }
        }
      }
    }
  }
  return (PWSTR)v2;
}
