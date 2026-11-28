/*
 * XREFs of sub_180557B98 @ 0x180557B98
 * Callers:
 *     sub_1804EBA4C @ 0x1804EBA4C (sub_1804EBA4C.c)
 * Callees:
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 */

__int64 sub_180557B98()
{
  unsigned int v0; // ebx

  v0 = sub_1800C9634(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Search\\PrimaryProperties\\UnindexedLocations",
         L"SearchOnly",
         1);
  SHCORE_131(1LL);
  return v0;
}
