/*
 * XREFs of sub_1800B62F8 @ 0x1800B62F8
 * Callers:
 *     sub_1800690EC @ 0x1800690EC (sub_1800690EC.c)
 *     sub_1800B61A4 @ 0x1800B61A4 (sub_1800B61A4.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z @ 0x1800B61F8 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z.c)
 *     sub_18042B390 @ 0x18042B390 (sub_18042B390.c)
 *     sub_18042FCF4 @ 0x18042FCF4 (sub_18042FCF4.c)
 *     sub_1804306BC @ 0x1804306BC (sub_1804306BC.c)
 *     sub_180431804 @ 0x180431804 (sub_180431804.c)
 *     sub_1804328F4 @ 0x1804328F4 (sub_1804328F4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B62F8(__int64 a1, int a2)
{
  WPARAM v2; // rsi
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rdi

  v2 = a2;
  v3 = -1;
  v4 = (HWND)SendMessageW(*(HWND *)(a1 + 840), 0x101Fu, 0LL, 0LL);
  v5 = v4;
  if ( v4 && (int)v2 < (int)SendMessageW(v4, 0x1200u, 0LL, 0LL) )
    return (unsigned int)SendMessageW(v5, 0x120Fu, v2, 0LL);
  return v3;
}
