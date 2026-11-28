/*
 * XREFs of PathFindCLSIDExtension @ 0x1801ADA98
 * Callers:
 *     GetCLSIDExtensionForName @ 0x1801ABFB8 (GetCLSIDExtensionForName.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x180333450 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHCLSIDFromStringEx @ 0x1801AE128 (SHCLSIDFromStringEx.c)
 */

LPWSTR __fastcall PathFindCLSIDExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  LPWSTR v2; // rbx

  ExtensionW = PathFindExtensionW(a1);
  v2 = ExtensionW;
  if ( ExtensionW && *ExtensionW == 46 && ExtensionW[1] == 123 && (int)SHCLSIDFromStringEx(ExtensionW + 1) >= 0 )
    return v2;
  else
    return 0LL;
}
