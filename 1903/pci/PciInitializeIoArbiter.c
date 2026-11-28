/*
 * XREFs of PciInitializeIoArbiter @ 0x1C0045C08
 * Callers:
 *     PciInitializeArbiters @ 0x1C0045FA8 (PciInitializeArbiters.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0005AC0 (RtlStringCbPrintfW.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbInitializeArbiterInstance @ 0x1C00429D0 (ArbInitializeArbiterInstance.c)
 */

__int64 __fastcall PciInitializeIoArbiter(__int64 a1, _QWORD *a2)
{
  _QWORD *PoolWithTag; // rax
  _QWORD *v5; // rdi
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  int v8; // ebx

  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x158uLL, 0x42696350u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x158uLL);
    v5[35] = PciIoArbiter_ReinitializeArbiter;
    v5[28] = PciIoArbiter_PreprocessEntry;
    v5[30] = PciIoArbiter_GetNextAllocationRange;
    v5[31] = PciIoArbiter_FindSuitableRange;
    v5[32] = PciIoArbiter_AddAllocation;
    v5[33] = PciIoArbiter_BacktrackAllocation;
    v5[34] = PciIoArbiter_OverrideConflict;
    v5[24] = PciIoArbiter_QueryArbitrate;
    v5[15] = &PciArbiter_UnpackRequirement;
    v5[16] = PciArbiter_PackResource;
    v5[17] = PciArbiter_UnpackResource;
    v5[18] = PciArbiter_ScoreRequirement;
    v6 = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x34uLL, 0x42696350u);
    v7 = v6;
    if ( v6 )
    {
      memset(v6, 0, 0x34uLL);
      RtlStringCbPrintfW(v7, 0x34uLL, L"PCI I/O Port (b=%x)", *(unsigned int *)(a1 + 292));
      v8 = ArbInitializeArbiterInstance((__int64)v5, *(_QWORD *)(a1 + 264), 1, (__int64)v7);
      if ( v8 >= 0 )
      {
        *a2 = v5;
        return 0LL;
      }
      ExFreePoolWithTag(v7, 0x42696350u);
    }
    else
    {
      v8 = -1073741670;
    }
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
