/*
 * XREFs of sub_18047982C @ 0x18047982C
 * Callers:
 *     sub_18031BE30 @ 0x18031BE30 (sub_18031BE30.c)
 *     sub_1803AC9B0 @ 0x1803AC9B0 (sub_1803AC9B0.c)
 * Callees:
 *     sub_1800B3B98 @ 0x1800B3B98 (sub_1800B3B98.c)
 */

__int64 sub_18047982C()
{
  int v0; // eax

  v0 = sub_1800B3B98();
  return sub_1800C9634(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
           L"FavoritesRemovedChanges",
           v0 + 1);
}
