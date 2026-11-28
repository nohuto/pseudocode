/*
 * XREFs of sub_1801E6700 @ 0x1801E6700
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 */

__int64 __fastcall sub_1801E6700(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HWND v6; // rcx

  v6 = *(HWND *)(a1 + 480);
  if ( v6 && IsWindowVisible(v6) )
    return sub_1801F7F00(a1 - 152, a2, a3, a4);
  else
    return 2147500037LL;
}
