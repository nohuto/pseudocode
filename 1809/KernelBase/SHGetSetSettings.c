/*
 * XREFs of SHGetSetSettings @ 0x1801073B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  if ( lpss )
  {
    if ( bSet )
      memset_0(lpss, 0, sizeof(struct $D321FDA48A4D82B6F6ABB6499405B63E));
  }
}
