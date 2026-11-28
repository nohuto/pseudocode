/*
 * XREFs of MemDup @ 0x1C00042C0
 * Callers:
 *     HidpQueryIdForClientPdo @ 0x1C002B640 (HidpQueryIdForClientPdo.c)
 *     HidpQueryDeviceRelations @ 0x1C002C230 (HidpQueryDeviceRelations.c)
 * Callees:
 *     memmove @ 0x1C000BD80 (memmove.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 */

PVOID __fastcall MemDup(__int64 a1, const void *a2, unsigned int a3)
{
  PVOID result; // rax
  void *v6; // rbx

  result = ExAllocatePoolWithTag(PagedPool, a3, 0x43646948u);
  v6 = result;
  if ( result )
  {
    memset(result, 0, a3);
    memmove(v6, a2, a3);
    return v6;
  }
  return result;
}
