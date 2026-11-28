/*
 * XREFs of sub_1800DB000 @ 0x1800DB000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB000(__int64 a1, __int64 a2)
{
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 16);
  return 0LL;
}
