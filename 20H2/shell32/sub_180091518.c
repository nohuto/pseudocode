/*
 * XREFs of sub_180091518 @ 0x180091518
 * Callers:
 *     sub_1800917E0 @ 0x1800917E0 (sub_1800917E0.c)
 * Callees:
 *     sub_180075FD4 @ 0x180075FD4 (sub_180075FD4.c)
 *     sub_180078DD4 @ 0x180078DD4 (sub_180078DD4.c)
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     sub_180091470 @ 0x180091470 (sub_180091470.c)
 */

__int64 __fastcall sub_180091518(__int64 a1, int a2)
{
  unsigned int v3; // edi
  int v4; // ebx

  v3 = *(_DWORD *)(a1 + 736) ^ a2;
  *(_DWORD *)(a1 + 736) = a2;
  if ( (v3 & 0x100) != 0 )
    sub_1800883AC(a1);
  if ( (v3 & 0x1000) != 0 )
    sub_180075FD4(a1);
  sub_180091470(dword_1806D8AD8, 1u);
  v4 = *(_DWORD *)(a1 + 656);
  sub_180078DD4(a1, v4);
  *(_DWORD *)(a1 + 656) = v4;
  return (v3 >> 7) & 1;
}
