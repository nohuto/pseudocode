/*
 * XREFs of PciBus_FilterResourceRequirements @ 0x1C0045DA0
 * Callers:
 *     <none>
 * Callees:
 *     PciBridgeFilterRequirementsList @ 0x1C0045E20 (PciBridgeFilterRequirementsList.c)
 *     PciRootFilterRequirementsList @ 0x1C0046570 (PciRootFilterRequirementsList.c)
 */

__int64 __fastcall PciBus_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  void *v3; // rbx
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned int v7; // edi
  void *v8; // rsi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(void **)(a1 + 56);
  if ( !v3 )
    return 0LL;
  v5 = *(_QWORD *)(a3 + 96);
  if ( !v5 )
    return PciRootFilterRequirementsList(0LL, v3);
  result = PciBridgeFilterRequirementsList(v5, v3, &v9);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v8 = v9;
    if ( v9 != v3 )
    {
      ExFreePoolWithTag(v3, 0);
      *(_QWORD *)(a1 + 56) = v8;
    }
    return v7;
  }
  return result;
}
