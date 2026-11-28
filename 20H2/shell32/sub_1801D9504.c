/*
 * XREFs of sub_1801D9504 @ 0x1801D9504
 * Callers:
 *     sub_1801D8DA0 @ 0x1801D8DA0 (sub_1801D8DA0.c)
 *     sub_1801D9070 @ 0x1801D9070 (sub_1801D9070.c)
 *     sub_1801D9360 @ 0x1801D9360 (sub_1801D9360.c)
 *     sub_1801D94A0 @ 0x1801D94A0 (sub_1801D94A0.c)
 *     sub_1801D9550 @ 0x1801D9550 (sub_1801D9550.c)
 *     sub_1801D9610 @ 0x1801D9610 (sub_1801D9610.c)
 *     sub_1801D9660 @ 0x1801D9660 (sub_1801D9660.c)
 *     sub_1801D96B0 @ 0x1801D96B0 (sub_1801D96B0.c)
 *     sub_1801D97A0 @ 0x1801D97A0 (sub_1801D97A0.c)
 *     sub_1801D97F0 @ 0x1801D97F0 (sub_1801D97F0.c)
 * Callees:
 *     <none>
 */

LONG_PTR __fastcall sub_1801D9504(HWND a1, int a2, __int64 a3)
{
  if ( a2 != 272 )
    return GetWindowLongPtrW(a1, -21);
  SetWindowLongPtrW(a1, -21, *(_QWORD *)(a3 + 48));
  return *(_QWORD *)(a3 + 48);
}
