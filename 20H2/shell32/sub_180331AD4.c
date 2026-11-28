/*
 * XREFs of sub_180331AD4 @ 0x180331AD4
 * Callers:
 *     sub_18032EC80 @ 0x18032EC80 (sub_18032EC80.c)
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FC60 @ 0x18032FC60 (sub_18032FC60.c)
 *     sub_180330A44 @ 0x180330A44 (sub_180330A44.c)
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 *     sub_1803325F4 @ 0x1803325F4 (sub_1803325F4.c)
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 *     sub_18033365C @ 0x18033365C (sub_18033365C.c)
 *     sub_180335CFC @ 0x180335CFC (sub_180335CFC.c)
 *     sub_180335DF8 @ 0x180335DF8 (sub_180335DF8.c)
 *     sub_180335E9C @ 0x180335E9C (sub_180335E9C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180331AD4(__int64 a1, LPARAM a2)
{
  int result; // eax

  SendMessageW(*(HWND *)(a1 + 352), 0x434u, 0LL, a2);
  result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
  if ( *(_DWORD *)(a2 + 4) > result )
  {
    result = GetWindowTextLengthW(*(HWND *)(a1 + 352));
    *(_DWORD *)(a2 + 4) = result;
  }
  return result;
}
