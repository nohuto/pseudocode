/*
 * XREFs of NtfsMftViewExpandCounterArrayHeads @ 0x1C00455DC
 * Callers:
 *     NtfsReferenceMftView @ 0x1C00FBA40 (NtfsReferenceMftView.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

void __fastcall NtfsMftViewExpandCounterArrayHeads(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v4; // esi
  char *PoolWithTag; // rbx

  v2 = *(_DWORD *)(a1 + 7120);
  v4 = (a2 - v2 + 8) & 0xFFFFFFF8;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 16LL * (v4 + v2), 0x3066744Eu);
  memset(&PoolWithTag[16 * *(unsigned int *)(a1 + 7120)], 0, 16LL * v4);
  memmove(PoolWithTag, *(const void **)(a1 + 7128), 16LL * *(unsigned int *)(a1 + 7120));
  ExFreePoolWithTag(*(PVOID *)(a1 + 7128), 0);
  *(_DWORD *)(a1 + 7120) += v4;
  *(_QWORD *)(a1 + 7128) = PoolWithTag;
}
