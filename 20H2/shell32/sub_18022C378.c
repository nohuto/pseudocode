/*
 * XREFs of sub_18022C378 @ 0x18022C378
 * Callers:
 *     SHGetFileInfoW_0 @ 0x1800571EC (SHGetFileInfoW_0.c)
 *     FindExecutableW @ 0x180269060 (FindExecutableW.c)
 *     sub_18033DB58 @ 0x18033DB58 (sub_18033DB58.c)
 *     sub_18033E7D0 @ 0x18033E7D0 (sub_18033E7D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022C378(LPWSTR lpBuffer)
{
  return GetCurrentDirectoryW(0x104u, lpBuffer) - 1 > 0x102 ? 0x7A : 0;
}
