/*
 * XREFs of sub_1804DDDEC @ 0x1804DDDEC
 * Callers:
 *     sub_1804DD96C @ 0x1804DD96C (sub_1804DD96C.c)
 *     sub_1804DDA3C @ 0x1804DDA3C (sub_1804DDA3C.c)
 * Callees:
 *     sub_1804E323C @ 0x1804E323C (sub_1804E323C.c)
 */

__int64 __fastcall sub_1804DDDEC(unsigned int *a1, __int64 a2, __int64 a3)
{
  return (unsigned __int8)sub_1804E323C(a2, a3, *a1) != 0 ? -1 : 1;
}
