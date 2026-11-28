/*
 * XREFs of sub_180521408 @ 0x180521408
 * Callers:
 *     sub_18050AE48 @ 0x18050AE48 (sub_18050AE48.c)
 *     sub_18050B364 @ 0x18050B364 (sub_18050B364.c)
 *     sub_180521628 @ 0x180521628 (sub_180521628.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180521408(__int64 a1, _WORD *a2)
{
  int v3; // ebx
  PWSTR v4; // rdi
  int v5; // eax
  DWORD nSize; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+468h] [rbp+360h] BYREF

  v3 = -2147024809;
  if ( !a1 )
    return (unsigned int)v3;
  v3 = sub_180055790(pszStart, 513LL, a1);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v4 = StrChrW_0(pszStart, 0x5Cu);
  if ( v4 )
  {
    v3 = sub_180062464(String2, 256LL, (__int64)pszStart, v4 - pszStart);
    if ( v3 < 0 )
      return (unsigned int)v3;
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) )
    {
      if ( lstrcmpiW(Buffer, String2) )
      {
        *v4 = 43;
        goto LABEL_11;
      }
      v5 = sub_180055790(pszStart, 513LL, (__int64)(v4 + 1));
    }
    else
    {
      v5 = sub_180036360();
    }
    v3 = v5;
  }
LABEL_11:
  if ( v3 >= 0 )
    return (unsigned int)sub_180055790(a2, 260LL, (__int64)pszStart);
  return (unsigned int)v3;
}
