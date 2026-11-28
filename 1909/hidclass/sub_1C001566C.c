/*
 * XREFs of sub_1C001566C @ 0x1C001566C
 * Callers:
 *     sub_1C002B9B0 @ 0x1C002B9B0 (sub_1C002B9B0.c)
 *     sub_1C00329E4 @ 0x1C00329E4 (sub_1C00329E4.c)
 * Callees:
 *     sub_1C0004D60 @ 0x1C0004D60 (sub_1C0004D60.c)
 */

unsigned __int64 __fastcall sub_1C001566C(__int64 a1)
{
  unsigned __int64 result; // rax
  PVOID v3; // rcx
  unsigned int i; // esi
  __int64 v5; // rbx

  result = (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 208), 0);
  v3 = *(PVOID *)(a1 + 168);
  if ( v3 )
  {
    result = (unsigned __int64)MmBadPointer;
    if ( v3 != MmBadPointer )
    {
      sub_1C0004D60(a1);
      for ( i = 0; i < *(_DWORD *)(a1 + 160); ++i )
      {
        v5 = 224LL * i;
        IoFreeIrp(*(PIRP *)(*(_QWORD *)(a1 + 168) + v5 + 8));
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 168) + v5 + 16), 0);
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
      result = (unsigned __int64)MmBadPointer;
      *(_DWORD *)(a1 + 160) = 0;
      *(_QWORD *)(a1 + 168) = MmBadPointer;
    }
  }
  return result;
}
