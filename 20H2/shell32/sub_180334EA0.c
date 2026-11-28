/*
 * XREFs of sub_180334EA0 @ 0x180334EA0
 * Callers:
 *     sub_18032F900 @ 0x18032F900 (sub_18032F900.c)
 *     sub_18032FC60 @ 0x18032FC60 (sub_18032FC60.c)
 *     sub_180330E68 @ 0x180330E68 (sub_180330E68.c)
 *     sub_1803329EC @ 0x1803329EC (sub_1803329EC.c)
 *     sub_180334CDC @ 0x180334CDC (sub_180334CDC.c)
 *     sub_180335048 @ 0x180335048 (sub_180335048.c)
 *     sub_1803355EC @ 0x1803355EC (sub_1803355EC.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 * Callees:
 *     sub_180334F10 @ 0x180334F10 (sub_180334F10.c)
 */

__int64 __fastcall sub_180334EA0(__int64 a1, const WCHAR *a2, int a3)
{
  WPARAM v3; // rsi
  const WCHAR *v4; // rdi

  v3 = a3;
  v4 = a2;
  if ( !a2 )
    v4 = &pszStart;
  if ( (int)sub_180334F10(a1, v4) >= 0 )
    SendMessageW(*(HWND *)(a1 + 352), 0xC2u, v3, (LPARAM)v4);
  return sub_180335B94(a1);
}
