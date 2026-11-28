/*
 * XREFs of memmove @ 0x14003960E
 * Callers:
 *     sub_14002A840 @ 0x14002A840 (sub_14002A840.c)
 *     sub_14006AB1C @ 0x14006AB1C (sub_14006AB1C.c)
 *     sub_140080D68 @ 0x140080D68 (sub_140080D68.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  return __imp_memmove(a1, Src, Size);
}
