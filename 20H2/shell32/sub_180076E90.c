/*
 * XREFs of sub_180076E90 @ 0x180076E90
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_18012F550 @ 0x18012F550 (sub_18012F550.c)
 *     sub_18012F560 @ 0x18012F560 (sub_18012F560.c)
 *     sub_18012F570 @ 0x18012F570 (sub_18012F570.c)
 *     sub_18012F580 @ 0x18012F580 (sub_18012F580.c)
 *     sub_18012F590 @ 0x18012F590 (sub_18012F590.c)
 *     sub_18012F5A0 @ 0x18012F5A0 (sub_18012F5A0.c)
 *     sub_18012F5B0 @ 0x18012F5B0 (sub_18012F5B0.c)
 *     sub_18012F5C0 @ 0x18012F5C0 (sub_18012F5C0.c)
 *     sub_18012F5D0 @ 0x18012F5D0 (sub_18012F5D0.c)
 *     sub_18012F5E0 @ 0x18012F5E0 (sub_18012F5E0.c)
 *     sub_18012F5F0 @ 0x18012F5F0 (sub_18012F5F0.c)
 *     sub_180232560 @ 0x180232560 (sub_180232560.c)
 * Callees:
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180076E90(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 26);
  if ( !v2 && lpMem )
  {
    sub_180076988((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
