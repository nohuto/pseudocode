/*
 * XREFs of floorf @ 0x18012D88F
 * Callers:
 *     sub_1800851C4 @ 0x1800851C4 (sub_1800851C4.c)
 *     sub_1800F2CB0 @ 0x1800F2CB0 (sub_1800F2CB0.c)
 *     sub_1803BCC98 @ 0x1803BCC98 (sub_1803BCC98.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
float __cdecl floorf(float X)
{
  return __imp_floorf(X);
}
