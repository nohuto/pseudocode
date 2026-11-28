/*
 * XREFs of sub_1800CC168 @ 0x1800CC168
 * Callers:
 *     sub_1800CBE70 @ 0x1800CBE70 (sub_1800CBE70.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     sub_1800CD0DC @ 0x1800CD0DC (sub_1800CD0DC.c)
 */

__int64 __fastcall sub_1800CC168(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax

  v2 = sub_1800CD0DC(a1, *(_QWORD *)(a1 + 144));
  SetShellWindowEx(*(_QWORD *)(a1 + 136), v2);
  PostMessageW(*(HWND *)(a1 + 224), 0x559u, 0LL, 0LL);
  v3 = sub_180049B84(1);
  SetShellChangeNotifyWindow(v3);
  return 0LL;
}
