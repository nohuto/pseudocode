/*
 * XREFs of sub_18021FDC0 @ 0x18021FDC0
 * Callers:
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021FDC0(_DWORD *a1, __int64 a2, int a3, int a4)
{
  a1[3] = a2;
  a1[4] = a3;
  a1[5] = a4;
  api_ms_win_shcore_path_l1_1_0_172((char *)a1 + 670, a2);
  SetProcessDPIAware();
  return sub_18022219C(a1, a1 + 212, a1 + 214);
}
