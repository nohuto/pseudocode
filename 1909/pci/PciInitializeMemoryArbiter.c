/*
 * XREFs of PciInitializeMemoryArbiter @ 0x1C0045D90
 * Callers:
 *     PciInitializeArbiters @ 0x1C0045F98 (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbInitializeArbiterInstance @ 0x1C00429C0 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeMemoryArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rdi
  PVOID v6; // rax
  wchar_t *v7; // rax
  wchar_t *v8; // rsi
  int v9; // ebx
  void *v11; // rcx

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x158uLL, 0x42696350u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    v5[19] = PciMemoryArbiter_TestAllocation;
    v5[20] = PciMemoryArbiter_RetestAllocation;
    v5[22] = PciMemoryArbiter_RollbackAllocation;
    v5[21] = PciMemoryArbiter_CommitAllocation;
    v5[35] = &PciMemoryArbiter_ReinitializeArbiter;
    v5[28] = PciMemoryArbiter_PreprocessEntry;
    v5[30] = PciMemoryArbiter_GetNextAllocationRange;
    v5[31] = &PciMemoryArbiter_FindSuitableRange;
    v5[34] = PciMemoryArbiter_OverrideConflict;
    v5[24] = PciMemoryArbiter_QueryArbitrate;
    v5[36] = &PciMemoryArbiter_DeleteOwnerRanges;
    v5[29] = PciMemoryArbiter_AllocateEntry;
    v5[23] = PciMemoryArbiter_BootAllocation;
    v5[15] = &PciArbiter_UnpackRequirement;
    v5[16] = PciArbiter_PackResource;
    v5[17] = PciArbiter_UnpackResource;
    v5[18] = PciArbiter_ScoreRequirement;
    v6 = ExAllocatePoolWithTag((POOL_TYPE)257, 0x70uLL, 0x42696350u);
    v5[39] = v6;
    if ( v6
      && (memset(v6, 0, 0x70uLL),
          v7 = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x30uLL, 0x42696350u),
          (v8 = v7) != 0LL) )
    {
      RtlStringCbPrintfW(v7, 0x30uLL, L"PCI Memory (b=%x)", *(unsigned int *)(a1 + 292));
      v9 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 264), 3, (__int64)v8);
      if ( v9 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    else
    {
      v9 = -1073741670;
    }
    v11 = (void *)v5[39];
    if ( v11 )
      ExFreePoolWithTag(v11, 0x42696350u);
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
