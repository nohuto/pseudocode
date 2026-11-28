/*
 * XREFs of PathFindCLSIDExtension @ 0x18021A04C
 * Callers:
 *     GetCLSIDExtensionForName @ 0x180218740 (GetCLSIDExtensionForName.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1803CA3F0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     SHCLSIDFromStringEx @ 0x18021A740 (SHCLSIDFromStringEx.c)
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
