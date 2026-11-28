/*
 * XREFs of sub_1C000E8EC @ 0x1C000E8EC
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1C000E8EC(__int64 a1, __int64 a2)
{
  return (((unsigned __int8)*(_DWORD *)(a1 + 32) >> 5) | (8 * (*(_DWORD *)(a1 + 32) & 0x1Fu))) >= ((*(_DWORD *)(a2 + 32) >> 5) & 7 | (8 * (*(_DWORD *)(a2 + 32) & 0x1Fu)));
}
