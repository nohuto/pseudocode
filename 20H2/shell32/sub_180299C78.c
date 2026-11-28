/*
 * XREFs of sub_180299C78 @ 0x180299C78
 * Callers:
 *     sub_1802ECCAC @ 0x1802ECCAC (sub_1802ECCAC.c)
 * Callees:
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 */

__int64 __fastcall sub_180299C78(__int64 a1, __int64 a2, int a3)
{
  int v4; // edi
  int v5; // esi
  __int64 v6; // rax

  v4 = a2;
  v5 = a1;
  v6 = Global_WindowsStorage_Untyped_rgshil(a1, a2);
  return sub_18029BCB0(v5, v4, a3, *(_DWORD *)(v6 + 80));
}
