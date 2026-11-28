/*
 * XREFs of FreeDeviceResources @ 0x1C0035BF4
 * Callers:
 *     HidpCleanUpFdo @ 0x1C0035D70 (HidpCleanUpFdo.c)
 * Callees:
 *     FreeCollectionResources @ 0x1C0035AE0 (FreeCollectionResources.c)
 */

void __fastcall FreeDeviceResources(__int64 a1)
{
  PVOID v2; // rcx
  unsigned int i; // edi
  PVOID v4; // rcx
  PVOID v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  v2 = *(PVOID *)(a1 + 152);
  if ( v2 )
  {
    if ( v2 != MmBadPointer )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 168); ++i )
        FreeCollectionResources(a1, *(unsigned int *)(400LL * i + *(_QWORD *)(a1 + 152)));
    }
  }
  if ( *(_BYTE *)(a1 + 224) )
    HidP_FreeCollectionDescription((PHIDP_DEVICE_DESC)(a1 + 160));
  *(_DWORD *)(a1 + 168) = 0;
  v4 = *(PVOID *)(a1 + 136);
  if ( v4 && v4 != MmBadPointer )
    ExFreePoolWithTag(v4, 0);
  v5 = *(PVOID *)(a1 + 152);
  *(_QWORD *)(a1 + 136) = MmBadPointer;
  if ( v5 && v5 != MmBadPointer )
    ExFreePoolWithTag(v5, 0);
  *(_QWORD *)(a1 + 152) = MmBadPointer;
  v6 = *(void **)(a1 + 16);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v7 = *(void **)(a1 + 32);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  v8 = *(void **)(a1 + 48);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
    *(_QWORD *)(a1 + 48) = 0LL;
  }
  v9 = *(void **)(a1 + 64);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  v10 = *(void **)(a1 + 80);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(a1 + 80) = 0LL;
  }
}
