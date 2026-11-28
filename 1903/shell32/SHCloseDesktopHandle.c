/*
 * XREFs of SHCloseDesktopHandle @ 0x1800B3C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SHCloseDesktopHandle(CDesktopBrowser *a1)
{
  return CDesktopBrowser::Release(a1);
}
