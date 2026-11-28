/*
 * XREFs of sub_18054BB90 @ 0x18054BB90
 * Callers:
 *     sub_18054B6F0 @ 0x18054B6F0 (sub_18054B6F0.c)
 *     sub_18054C9B0 @ 0x18054C9B0 (sub_18054C9B0.c)
 *     sub_18054DA40 @ 0x18054DA40 (sub_18054DA40.c)
 *     sub_180550880 @ 0x180550880 (sub_180550880.c)
 * Callees:
 *     sub_18053A604 @ 0x18053A604 (sub_18053A604.c)
 */

HWND __fastcall sub_18054BB90(__int64 a1)
{
  __int64 v1; // rax
  HWND v2; // rbx

  v1 = *(_QWORD *)(a1 + 416);
  if ( *(_QWORD *)(v1 + 272) )
    v2 = (HWND)sub_18053A604(*(_QWORD *)(v1 + 272));
  else
    v2 = 0LL;
  if ( v2 )
    SetWindowPos(v2, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x213u);
  return v2;
}
