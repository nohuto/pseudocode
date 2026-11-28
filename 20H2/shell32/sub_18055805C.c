/*
 * XREFs of sub_18055805C @ 0x18055805C
 * Callers:
 *     sub_1802B035C @ 0x1802B035C (sub_1802B035C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18055805C(PCNZWCH lpString1, char *a2)
{
  unsigned int v4; // ebx
  wchar_t *v5; // rdx
  __int64 cchCount2; // rdx
  __int64 v8; // rcx
  DWORD nSize; // [rsp+30h] [rbp-48h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-40h] BYREF

  v4 = -2147024809;
  if ( lpString1 && a2 && !wcschr(lpString1, 0x40u) )
  {
    nSize = 16;
    if ( !GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) )
      return (unsigned int)sub_180036360();
    v5 = wcschr(lpString1, 0x5Cu);
    if ( !v5 )
      return (unsigned int)sub_180056860(a2, 273LL, (const char *)L"%s\\%s", Buffer, lpString1);
    cchCount2 = v5 - lpString1;
    v8 = -1LL;
    do
      ++v8;
    while ( Buffer[v8] );
    if ( v8 == (unsigned int)cchCount2 && CompareStringW(0x7Fu, 1u, lpString1, cchCount2, Buffer, cchCount2) == 2 )
      return (unsigned int)sub_180055790(a2, 273LL, (__int64)lpString1);
  }
  return v4;
}
