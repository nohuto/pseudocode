/*
 * XREFs of sub_1C0032580 @ 0x1C0032580
 * Callers:
 *     sub_1C0032654 @ 0x1C0032654 (sub_1C0032654.c)
 * Callees:
 *     sub_1C003246C @ 0x1C003246C (sub_1C003246C.c)
 */

PVOID __fastcall sub_1C0032580(__int64 a1)
{
  PVOID v2; // rcx
  unsigned int i; // edi
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID result; // rax

  v2 = *(PVOID *)(a1 + 80);
  if ( v2 )
  {
    if ( v2 != MmBadPointer )
    {
      for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
        sub_1C003246C(a1, *(unsigned int *)(352LL * i + *(_QWORD *)(a1 + 80)));
    }
  }
  if ( *(_BYTE *)(a1 + 152) )
    HidP_FreeCollectionDescription((PHIDP_DEVICE_DESC)(a1 + 88));
  *(_DWORD *)(a1 + 96) = 0;
  v4 = *(PVOID *)(a1 + 64);
  if ( v4 && v4 != MmBadPointer )
    ExFreePoolWithTag(v4, 0);
  v5 = *(PVOID *)(a1 + 80);
  *(_QWORD *)(a1 + 64) = MmBadPointer;
  if ( v5 && v5 != MmBadPointer )
    ExFreePoolWithTag(v5, 0);
  result = MmBadPointer;
  *(_QWORD *)(a1 + 80) = MmBadPointer;
  return result;
}
