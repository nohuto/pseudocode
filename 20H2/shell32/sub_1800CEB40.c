/*
 * XREFs of sub_1800CEB40 @ 0x1800CEB40
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18002D4F0 @ 0x18002D4F0 (sub_18002D4F0.c)
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 *     sub_1800D0040 @ 0x1800D0040 (sub_1800D0040.c)
 *     sub_1801B9AC0 @ 0x1801B9AC0 (sub_1801B9AC0.c)
 *     sub_1801B9F84 @ 0x1801B9F84 (sub_1801B9F84.c)
 *     sub_1802367C0 @ 0x1802367C0 (sub_1802367C0.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 *     sub_1804451C0 @ 0x1804451C0 (sub_1804451C0.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C6674 @ 0x1804C6674 (sub_1804C6674.c)
 * Callees:
 *     sub_1800B2A78 @ 0x1800B2A78 (sub_1800B2A78.c)
 */

void __fastcall sub_1800CEB40(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_1800B2A78(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
