/*
 * XREFs of PciFpbArbMem_ForwardTestAllocationUpstream @ 0x1C0059680
 * Callers:
 *     PciMemoryArbiter_TestAllocation @ 0x1C0048700 (PciMemoryArbiter_TestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     ArbTestAllocation @ 0x1C0048790 (ArbTestAllocation.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0054C14 (PciRollbackMemoryOrderingLists.c)
 *     PciFpbArbMempAddResource @ 0x1C00598D0 (PciFpbArbMempAddResource.c)
 *     PciFpbArbMempFixResourceRequirement @ 0x1C0059AE4 (PciFpbArbMempFixResourceRequirement.c)
 */

__int64 __fastcall PciFpbArbMem_ForwardTestAllocationUpstream(__int64 a1, int a2, __int64 ****a3)
{
  _QWORD *v5; // rdi
  __int64 v7; // r13
  __int64 v8; // rbx
  _QWORD *v9; // r12
  int v10; // esi
  __int64 v11; // rbp
  __int64 ****fixed; // rax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rax
  __int64 i; // rax
  __int64 v17; // rbx
  void *v18; // rcx
  __int64 v19; // rdi

  v5 = (_QWORD *)a1;
  if ( (*(_DWORD *)(a1 + 200) & 2) != 0 )
    return 3221225485LL;
  v7 = a1 + 8;
  v8 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 176), Executive, 0, 0, 0LL);
  v9 = 0LL;
  v10 = -1073741823;
  v11 = *(_QWORD *)(*(_QWORD *)v5[2] + 632LL);
  if ( v11 )
  {
    while ( 1 )
    {
      v5[19] = 0LL;
      v5[20] = 0LL;
      v5[21] = 0LL;
      fixed = (__int64 ****)PciFpbArbMempFixResourceRequirement(*v5, a3);
      a3 = fixed;
      if ( !fixed )
      {
        v10 = -1073741670;
        goto LABEL_19;
      }
      v5[19] = v9;
      v5[21] = fixed;
      v9 = v5 + 19;
      v5[20] = v5;
      v13 = *(_QWORD *)(v11 + 312);
      *(_BYTE *)(v13 + 25) = a2 == 0;
      v14 = ArbTestAllocation(v11, fixed);
      *(_BYTE *)(v13 + 25) = 0;
      v10 = v14;
      if ( v14 >= 0 )
        break;
      PciRollbackMemoryOrderingLists(v11);
      v15 = v5[2];
      if ( (*(_DWORD *)(v15 + 200) & 2) == 0 )
      {
        v5 = (_QWORD *)v5[2];
        v11 = *(_QWORD *)(**(_QWORD **)(v15 + 16) + 632LL);
        if ( v11 )
          continue;
      }
      goto LABEL_10;
    }
    (*(void (__fastcall **)(__int64))(v11 + 168))(v11);
LABEL_10:
    if ( v10 >= 0 )
    {
      v10 = PciFpbArbMempAddResource((int)v5, *(_QWORD *)(*v5 + 632LL));
      if ( v10 >= 0 )
      {
        for ( i = v5[19]; i; i = *(_QWORD *)(v17 + 152) )
        {
          v17 = *(_QWORD *)(i + 8);
          v10 = ArbTestAllocation(*(_QWORD *)(**(_QWORD **)(v17 + 16) + 632LL), *(__int64 *****)(v17 + 168));
          if ( v10 < 0 )
            break;
          (*(void (**)(void))(*(_QWORD *)(**(_QWORD **)(v17 + 16) + 632LL) + 168LL))();
          v10 = PciFpbArbMempAddResource(v17, *(_QWORD *)(*(_QWORD *)v17 + 632LL));
          if ( v10 < 0 )
            break;
        }
      }
    }
  }
  while ( 1 )
  {
LABEL_19:
    v18 = (void *)v5[21];
    if ( v18 )
      ExFreePoolWithTag(v18, 0x42696350u);
    v19 = v5[19];
    if ( !v19 )
      break;
    v5 = *(_QWORD **)(v19 + 8);
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)v7 + 176LL), 0, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
