/*
 * XREFs of sub_1802AFF6C @ 0x1802AFF6C
 * Callers:
 *     SHELL32_810 @ 0x1802B0780 (SHELL32_810.c)
 *     SHELL32_262 @ 0x1802B0A90 (SHELL32_262.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AFF6C(__int64 a1, _WORD *a2, unsigned int a3)
{
  __int64 v3; // r14
  int v5; // ebx
  PWSTR v6; // rdi
  DWORD nSize; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+460h] [rbp+360h] BYREF

  v3 = a3;
  if ( a1 )
  {
    v5 = sub_180055790(pszStart, 513LL, a1);
    if ( v5 >= 0 )
    {
      v6 = StrChrW_0(pszStart, 0x5Cu);
      if ( v6 )
      {
        v5 = sub_180062464(String2, 256LL, (__int64)pszStart, v6 - pszStart);
        if ( v5 < 0 )
          return (unsigned int)v5;
        nSize = 16;
        if ( GetComputerNameW(Buffer, &nSize) )
        {
          if ( lstrcmpiW(Buffer, String2) )
            *v6 = 43;
          else
            v5 = sub_180055790(pszStart, 513LL, (__int64)(v6 + 1));
        }
        else
        {
          v5 = -2147467259;
        }
      }
      if ( v5 >= 0 )
        return (unsigned int)sub_180055790(a2, v3, (__int64)pszStart);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
