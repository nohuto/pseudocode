/*
 * XREFs of sub_180282A30 @ 0x180282A30
 * Callers:
 *     sub_180282A68 @ 0x180282A68 (sub_180282A68.c)
 *     sub_180282C94 @ 0x180282C94 (sub_180282C94.c)
 * Callees:
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 */

HRESULT __fastcall sub_180282A30(__int64 a1, int a2)
{
  void **v2; // rbx

  v2 = (void **)(a1 + 56);
  *(_DWORD *)(a1 + 48) = a2;
  sub_1801B1E74((_QWORD *)(a1 + 56));
  return PSCreateMemoryPropertyStore(&stru_1805F4710, v2);
}
