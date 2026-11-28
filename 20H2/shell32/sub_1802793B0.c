/*
 * XREFs of sub_1802793B0 @ 0x1802793B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802793B0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  bool v5; // zf

  v4 = a2 != 0 ? -1 : 1;
  v5 = v4 + *(_DWORD *)(a1 + 400) == 0;
  *(_DWORD *)(a1 + 400) += v4;
  IUnknown_EnableModeless(*(_QWORD *)(a1 + 104), v5, a3, a4);
  return 0LL;
}
