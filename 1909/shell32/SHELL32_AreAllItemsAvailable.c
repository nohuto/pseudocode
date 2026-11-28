/*
 * XREFs of SHELL32_AreAllItemsAvailable @ 0x180092070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SHELL32_AreAllItemsAvailable(int a1, HWND a2, struct IShellItemArray *a3)
{
  return AreAllItemsAvailable(a1 != 0, a2, a3);
}
