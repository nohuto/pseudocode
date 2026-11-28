/*
 * XREFs of sub_18048F5F0 @ 0x18048F5F0
 * Callers:
 *     sub_18048F9BC @ 0x18048F9BC (sub_18048F9BC.c)
 *     sub_180490A0C @ 0x180490A0C (sub_180490A0C.c)
 *     sub_180490CE9 @ 0x180490CE9 (sub_180490CE9.c)
 *     sub_180490CF5 @ 0x180490CF5 (sub_180490CF5.c)
 *     sub_180490D08 @ 0x180490D08 (sub_180490D08.c)
 *     sub_180490E70 @ 0x180490E70 (sub_180490E70.c)
 *     sub_180490E84 @ 0x180490E84 (sub_180490E84.c)
 *     sub_180490FDE @ 0x180490FDE (sub_180490FDE.c)
 *     sub_180490FF0 @ 0x180490FF0 (sub_180490FF0.c)
 *     unknown_libname_509 @ 0x1804914AC (unknown_libname_509.c)
 *     sub_1804914B8 @ 0x1804914B8 (sub_1804914B8.c)
 *     sub_1804914C4 @ 0x1804914C4 (sub_1804914C4.c)
 *     sub_1804F4880 @ 0x1804F4880 (sub_1804F4880.c)
 *     sub_1804F49D2 @ 0x1804F49D2 (sub_1804F49D2.c)
 *     sub_1804F49E4 @ 0x1804F49E4 (sub_1804F49E4.c)
 *     sub_1804F4B3E @ 0x1804F4B3E (sub_1804F4B3E.c)
 * Callees:
 *     sub_18048F9BC @ 0x18048F9BC (sub_18048F9BC.c)
 */

__int64 __fastcall sub_18048F5F0(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 8) == 6 )
  {
    v2 = *(void **)(a1 + 32);
    if ( v2 )
      result = sub_18048F9BC(v2);
  }
  if ( *(_QWORD *)a1 )
    return sub_18048F9BC(*(LPVOID *)a1);
  return result;
}
