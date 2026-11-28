/*
 * XREFs of PciBus_FilterResourceRequirements @ 0x1C004D040
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeFilterRequirementsList @ 0x1C004D0D0 (PciBridgeFilterRequirementsList.c)
 *     PciRootFilterRequirementsList @ 0x1C004D8AC (PciRootFilterRequirementsList.c)
 */

__int64 __fastcall PciBus_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  __int64 v5; // rcx
  int v6; // esi
  void *v7; // rdi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(void **)(a1 + 56);
  if ( !v3 )
    return 0LL;
  v5 = *(_QWORD *)(a3 + 144);
  if ( !v5 )
    return PciRootFilterRequirementsList(0LL, v3);
  v6 = PciBridgeFilterRequirementsList(v5, v3, &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    if ( v9 != v3 )
    {
      ExFreePoolWithTag(v3, 0);
      *(_QWORD *)(a1 + 56) = v7;
    }
  }
  return (unsigned int)v6;
}
