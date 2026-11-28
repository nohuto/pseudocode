/*
 * XREFs of MemDup @ 0x1C000DD08
 * Callers:
 *     CopyDeviceRelations @ 0x1C0027CCC (CopyDeviceRelations.c)
 *     HidpQueryIdForClientPdo @ 0x1C00285F4 (HidpQueryIdForClientPdo.c)
 * Callees:
 *     memmove @ 0x1C0003640 (memmove.c)
 *     memset @ 0x1C0003980 (memset.c)
 */

void *__fastcall MemDup(__int64 a1, const void *a2, unsigned int a3)
{
  PVOID PoolWithTag; // rax
  void *v6; // rbx

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a3, 0x43646948u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, a3);
    memmove(v6, a2, a3);
  }
  return v6;
}
