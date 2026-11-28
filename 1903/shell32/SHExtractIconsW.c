/*
 * XREFs of SHExtractIconsW @ 0x180192C70
 * Callers:
 *     <none>
 * Callees:
 *     SHPrivateExtractIcons @ 0x18008A7D0 (SHPrivateExtractIcons.c)
 */

UINT __fastcall SHExtractIconsW(char *a1, int a2, int a3, int a4, HICON *a5, UINT *a6, UINT a7, UINT a8)
{
  return SHPrivateExtractIcons(a1, a2, a3, a4, a5, a6, a7, a8, 0);
}
