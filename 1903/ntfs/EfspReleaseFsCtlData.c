/*
 * XREFs of EfspReleaseFsCtlData @ 0x1C025BA6C
 * Callers:
 *     EfsFileControl @ 0x1C02592B0 (EfsFileControl.c)
 * Callees:
 *     memset @ 0x1C0030000 (memset.c)
 */

void *__fastcall EfspReleaseFsCtlData(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[4];
  if ( v2 )
  {
    if ( (*((_DWORD *)a1 + 3) & 1) != 0 )
    {
      memset((void *)(a1[3] + 56LL), 0, *(unsigned int *)a1[3]);
      v2 = (void *)a1[4];
    }
    ExFreePoolWithTag(v2, 0);
  }
  return memset(a1, 0, 0x30uLL);
}
