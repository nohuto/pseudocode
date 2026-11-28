/*
 * XREFs of PciCacheLegacyDeviceRouting @ 0x1C00544DC
 * Callers:
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 * Callees:
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall PciCacheLegacyDeviceRouting(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  _QWORD *v14; // rcx
  __int64 *v15; // rdi
  PVOID PoolWithTag; // rax
  __int64 v17; // rdi

  if ( a10 )
    *a10 = 0LL;
  v14 = (_QWORD *)PciLegacyDeviceHead;
  v15 = &PciLegacyDeviceHead;
  while ( v14 )
  {
    if ( a2 == *((_DWORD *)v14 + 4) && a3 == *((_DWORD *)v14 + 5) )
    {
      if ( a10 )
        *a10 = v14[1];
      v14[1] = a1;
      return 0LL;
    }
    if ( v14[1] == a1 )
    {
      *v15 = *v14;
      ExFreePoolWithTag(v14, 0x42696350u);
      v14 = (_QWORD *)*v15;
    }
    else
    {
      v15 = v14;
      v14 = (_QWORD *)*v14;
    }
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x42696350u);
  v17 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x40uLL);
  *(_BYTE *)(v17 + 25) = a5;
  *(_BYTE *)(v17 + 26) = a6;
  *(_BYTE *)(v17 + 27) = a7;
  *(_QWORD *)(v17 + 32) = a8;
  *(_QWORD *)(v17 + 56) = a9;
  *(_QWORD *)(v17 + 8) = a1;
  *(_DWORD *)(v17 + 16) = a2;
  *(_DWORD *)(v17 + 20) = a3;
  *(_BYTE *)(v17 + 24) = a4;
  *(_QWORD *)v17 = PciLegacyDeviceHead;
  PciLegacyDeviceHead = v17;
  if ( a10 )
    *a10 = a1;
  return 0LL;
}
