/*
 * XREFs of sub_1801CBCA8 @ 0x1801CBCA8
 * Callers:
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 *     sub_1801D90D0 @ 0x1801D90D0 (sub_1801D90D0.c)
 *     sub_1801D91D0 @ 0x1801D91D0 (sub_1801D91D0.c)
 *     sub_1802775BC @ 0x1802775BC (sub_1802775BC.c)
 *     sub_180277810 @ 0x180277810 (sub_180277810.c)
 *     sub_180278158 @ 0x180278158 (sub_180278158.c)
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 *     sub_1802B4AC8 @ 0x1802B4AC8 (sub_1802B4AC8.c)
 *     sub_180322AB0 @ 0x180322AB0 (sub_180322AB0.c)
 *     sub_180377434 @ 0x180377434 (sub_180377434.c)
 *     sub_1803784F4 @ 0x1803784F4 (sub_1803784F4.c)
 *     sub_180384994 @ 0x180384994 (sub_180384994.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_18048CEB0 @ 0x18048CEB0 (sub_18048CEB0.c)
 *     sub_18048D270 @ 0x18048D270 (sub_18048D270.c)
 *     sub_18048E1F4 @ 0x18048E1F4 (sub_18048E1F4.c)
 *     sub_1804F96E0 @ 0x1804F96E0 (sub_1804F96E0.c)
 *     sub_1804F9A74 @ 0x1804F9A74 (sub_1804F9A74.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801CBCA8(HWND a1, int a2, WPARAM a3)
{
  HICON v3; // rax

  v3 = (HICON)SendDlgItemMessageW(a1, a2, 0x170u, a3, 0LL);
  if ( v3 )
    LODWORD(v3) = DestroyIcon(v3);
  return (int)v3;
}
