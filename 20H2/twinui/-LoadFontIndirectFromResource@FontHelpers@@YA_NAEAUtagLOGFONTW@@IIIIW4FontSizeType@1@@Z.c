/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1801E0FB8
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801E10D4 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(__int64 a1, int a2)
{
  int v4; // eax
  int v5; // eax
  WCHAR Buffer[8]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  *(_BYTE *)(a1 + 26) = 5;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Du, (LPWSTR)(a1 + 28), 32) <= 0 )
    return 0;
  v8 = 0;
  *(_OWORD *)Buffer = 0LL;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Fu, Buffer, 10) <= 0 )
    return 0;
  v4 = wcstol((const wchar_t *)Buffer, 0LL, 10);
  if ( !v4 )
    return 0;
  *(_DWORD *)a1 = v4 * a2 / -100;
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x332Eu, Buffer, 10) <= 0 )
    return 0;
  v5 = wcstol((const wchar_t *)Buffer, 0LL, 10);
  if ( !v5 )
    return 0;
  *(_DWORD *)(a1 + 16) = v5;
  return 1;
}
