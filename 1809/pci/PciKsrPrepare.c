/*
 * XREFs of PciKsrPrepare @ 0x1C005DAC0
 * Callers:
 *     PciKsrCallback @ 0x1C005DA70 (PciKsrCallback.c)
 * Callees:
 *     PciNextBusInSegment @ 0x1C0003B80 (PciNextBusInSegment.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 */

__int64 PciKsrPrepare()
{
  _QWORD *v0; // rdi
  int v1; // ebp
  __int64 i; // rsi
  __int64 v3; // rax
  struct _MDL *PagesForMdl; // rax
  struct _MDL *v5; // rbp
  unsigned int v6; // edi
  char *v7; // rsi
  int v8; // eax
  _QWORD *v9; // r14
  __int64 j; // r15
  __int64 k; // r13
  __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned int v15; // [rsp+70h] [rbp+8h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF
  char v17; // [rsp+80h] [rbp+18h] BYREF

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  v0 = PciSegmentList;
  v1 = 0;
  while ( v0 )
  {
    for ( i = v0[2]; i; i = PciNextBusInSegment((_QWORD *)i) )
    {
      KeWaitForSingleObject((PVOID)(i + 120), Executive, 0, 0, 0LL);
      v3 = *(_QWORD *)(i + 104);
      while ( v3 )
      {
        v3 = *(_QWORD *)(v3 + 88);
        ++v1;
      }
      KeSetEvent((PRKEVENT)(i + 120), 0, 0);
    }
    v0 = (_QWORD *)*v0;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  (PHYSICAL_ADDRESS)-1LL,
                  0LL,
                  (12 * v1 + 4107) & 0xFFFFF000,
                  MmCached,
                  0x24u);
  v5 = PagesForMdl;
  if ( !PagesForMdl || (v7 = (char *)MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u)) == 0LL )
  {
    v6 = -1073741670;
    goto LABEL_25;
  }
  KsrMdlToMemoryRuns(v5, &v16, 1LL, &v15);
  v8 = KsrPersistMemory(&GUID_PCI_KSR_CONTEXT, &v16, v15, &v17);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v9 = PciSegmentList;
    *(_DWORD *)v7 = 1481655113;
    *(_QWORD *)(v7 + 4) = 1LL;
    while ( v9 )
    {
      for ( j = v9[2]; j; j = PciNextBusInSegment((_QWORD *)j) )
      {
        KeWaitForSingleObject((PVOID)(j + 120), Executive, 0, 0, 0LL);
        for ( k = *(_QWORD *)(j + 104); k; k = *(_QWORD *)(k + 88) )
        {
          v12 = *((unsigned int *)v7 + 2);
          v13 = 3 * (v12 + 1);
          *((_DWORD *)v7 + 2) = v12 + 1;
          *(_DWORD *)&v7[4 * v13] = *(_DWORD *)(k + 24);
          *(_DWORD *)&v7[4 * v13 + 4] = *(_DWORD *)(k + 28);
          PciReadDeviceConfig(k, &v7[4 * v13 + 8], 4u, 2u);
          *(_WORD *)&v7[4 * v13 + 10] = 0;
        }
        KeSetEvent((PRKEVENT)(j + 120), 0, 0);
      }
      v9 = (_QWORD *)*v9;
    }
    goto LABEL_23;
  }
  if ( v8 == -1073741637 )
LABEL_23:
    v6 = 0;
  MmUnmapLockedPages(v7, v5);
LABEL_25:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v6;
}
