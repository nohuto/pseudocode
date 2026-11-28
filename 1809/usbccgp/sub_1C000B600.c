/*
 * XREFs of sub_1C000B600 @ 0x1C000B600
 * Callers:
 *     sub_1C0027B00 @ 0x1C0027B00 (sub_1C0027B00.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1C000B600(_DWORD *a1, _DWORD *a2)
{
  return *a1 == *a2 && a1[1] == a2[1] && a1[2] == a2[2] && a1[3] == a2[3];
}
