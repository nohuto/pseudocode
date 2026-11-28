/*
 * XREFs of sub_1800C73B0 @ 0x1800C73B0
 * Callers:
 *     sub_1800C1DF4 @ 0x1800C1DF4 (sub_1800C1DF4.c)
 *     sub_1800C73A0 @ 0x1800C73A0 (sub_1800C73A0.c)
 * Callees:
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 */

__int64 __fastcall sub_1800C73B0(__int64 a1)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 8);
  if ( v2 )
  {
    DestroyWindow(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
      sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 12), 13LL, &unk_180639AF8);
  }
  return 0LL;
}
