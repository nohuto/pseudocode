/*
 * XREFs of MIDL_user_allocate @ 0x1C0262D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__stdcall MIDL_user_allocate(size_t size)
{
  return ExAllocatePoolWithTag(PagedPool, size, 0x6D736645u);
}
