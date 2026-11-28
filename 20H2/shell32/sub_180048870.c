/*
 * XREFs of sub_180048870 @ 0x180048870
 * Callers:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_18027EBA8 @ 0x18027EBA8 (sub_18027EBA8.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180048870(__int64 a1, int a2)
{
  int result; // eax
  UINT_PTR v3; // rdx
  UINT v4; // r8d

  switch ( a2 )
  {
    case 1:
LABEL_9:
      *(_DWORD *)(a1 + 100) = 1;
      v4 = 1000;
      if ( a2 != 6 )
        v4 = 500;
      v3 = 1LL;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 2:
      *(_DWORD *)(a1 + 96) = 1;
      v3 = 2LL;
      v4 = 500;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 3:
      v3 = 2LL;
      v4 = 10000;
      return SetTimer(*(HWND *)(a1 + 24), v3, v4, 0LL);
    case 4:
      goto LABEL_9;
    case 5:
      return PostMessageW(*(HWND *)(a1 + 24), 0x404u, 0LL, 0LL);
    case 6:
      goto LABEL_9;
  }
  return result;
}
