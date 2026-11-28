/*
 * XREFs of sub_1802365F0 @ 0x1802365F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 */

_BOOL8 __fastcall sub_1802365F0(__int64 a1)
{
  int v1; // ebx

  v1 = *(_DWORD *)(a1 + 32);
  return v1 != (unsigned int)sub_18006CFC0(a1, 1);
}
