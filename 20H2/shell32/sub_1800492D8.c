/*
 * XREFs of sub_1800492D8 @ 0x1800492D8
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_180280AC0 @ 0x180280AC0 (sub_180280AC0.c)
 * Callees:
 *     sub_180049358 @ 0x180049358 (sub_180049358.c)
 *     sub_1800493F8 @ 0x1800493F8 (sub_1800493F8.c)
 *     sub_1800A00E0 @ 0x1800A00E0 (sub_1800A00E0.c)
 */

void __fastcall sub_1800492D8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // edi

  KillTimer(*(HWND *)(a1 + 24), 2uLL);
  *(_DWORD *)(a1 + 96) = 0;
  sub_1800493F8(v2, a1 + 80);
  v4 = sub_180049358(v3, a1 + 72);
  if ( *(_QWORD *)(a1 + 40) )
    sub_1800A00E0();
  if ( *(_QWORD *)(a1 + 56) )
    sub_1800A00E0();
  if ( *(_QWORD *)(a1 + 48) )
    sub_1800A00E0();
  if ( !v4 )
    PostQuitMessage(0);
}
