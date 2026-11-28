/*
 * XREFs of ?LoadFontIndirectFromResource@FontHelpers@@YA_NAEAUtagLOGFONTW@@IIIIW4FontSizeType@1@@Z @ 0x1801FDA74
 * Callers:
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801FDB90 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

char __fastcall FontHelpers::LoadFontIndirectFromResource(
        tagLOGFONTW *lf,
        unsigned int dpi,
        unsigned int a3,
        unsigned int a4)
{
  int v6; // eax
  int v7; // eax
  WCHAR buffer[12]; // [rsp+20h] [rbp-28h] BYREF

  lf->lfQuality = 5;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x332Du, lf->lfFaceName, 32) <= 0 )
    return 0;
  memset(buffer, 0, 20);
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x332Fu, buffer, 10) <= 0 )
    return 0;
  v6 = wcstol(buffer, 0LL, 10);
  if ( !v6 )
    return 0;
  lf->lfHeight = (int)(v6 * dpi) / -100;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x332Eu, buffer, 10) <= 0 )
    return 0;
  v7 = wcstol(buffer, 0LL, 10);
  if ( !v7 )
    return 0;
  lf->lfWeight = v7;
  return 1;
}
