/*
 * XREFs of malloc @ 0x1400343EC
 * Callers:
 *     sub_140033C34 @ 0x140033C34 (sub_140033C34.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl malloc(size_t Size)
{
  return __imp_malloc(Size);
}
