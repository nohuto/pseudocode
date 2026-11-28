/*
 * XREFs of SHELL32_755 @ 0x18021B080
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 */

_BOOL8 __fastcall SHELL32_755(WCHAR *a1, const WCHAR *a2)
{
  return (SHELL32_850(a1, a2) & 0xA) != 0;
}
