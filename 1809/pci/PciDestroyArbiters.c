/*
 * XREFs of PciDestroyArbiters @ 0x1C00547A8
 * Callers:
 *     PciBus_Remove @ 0x1C0013A00 (PciBus_Remove.c)
 *     PciInitializeArbiters @ 0x1C0037CE8 (PciInitializeArbiters.c)
 * Callees:
 *     ArbDeleteArbiterInstance @ 0x1C00623A4 (ArbDeleteArbiterInstance.c)
 *     ArbFreeOrderingList @ 0x1C0062454 (ArbFreeOrderingList.c)
 */

void __fastcall PciDestroyArbiters(__int64 a1)
{
  _QWORD *v1; // rdi
  char *v3; // rsi
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = *(_QWORD **)(a1 + 632);
  if ( v1 )
  {
    v3 = (char *)v1[39];
    if ( v3 )
    {
      ArbFreeOrderingList(v3 + 40);
      ArbFreeOrderingList(v3 + 56);
      ArbFreeOrderingList(v3 + 8);
      v1[7] = 0LL;
      v1[8] = 0LL;
    }
    v4 = (void *)v1[2];
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    ArbDeleteArbiterInstance(v1);
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42696350u);
    ExFreePoolWithTag(v1, 0x42696350u);
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 640);
  if ( v5 )
  {
    if ( *(_QWORD *)(v5 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v5 + 16), 0x42696350u);
      v5 = *(_QWORD *)(a1 + 640);
    }
    ArbDeleteArbiterInstance(v5);
    ExFreePoolWithTag(*(PVOID *)(a1 + 640), 0x42696350u);
    *(_QWORD *)(a1 + 640) = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 648);
  if ( v6 )
  {
    if ( *(_QWORD *)(v6 + 16) )
    {
      ExFreePoolWithTag(*(PVOID *)(v6 + 16), 0x42696350u);
      v6 = *(_QWORD *)(a1 + 648);
    }
    ArbDeleteArbiterInstance(v6);
    ExFreePoolWithTag(*(PVOID *)(a1 + 648), 0x42696350u);
    *(_QWORD *)(a1 + 648) = 0LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFFFFBuLL);
}
