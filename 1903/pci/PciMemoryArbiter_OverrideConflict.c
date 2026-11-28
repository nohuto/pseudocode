/*
 * XREFs of PciMemoryArbiter_OverrideConflict @ 0x1C0056060
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     ArbIsConflictWithMmConfigRange @ 0x1C0064F38 (ArbIsConflictWithMmConfigRange.c)
 */

char __fastcall PciMemoryArbiter_OverrideConflict(__int64 a1, __int64 a2)
{
  char v4; // di
  unsigned __int64 Start; // rax
  unsigned __int64 v6; // rdx
  bool v7; // cf
  unsigned __int8 Attributes; // r9
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+20h] [rbp-28h] BYREF
  PRTL_RANGE Range; // [rsp+58h] [rbp+10h] BYREF

  memset(&Iterator, 0, sizeof(Iterator));
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 36LL) & 2) == 0 )
    return 0;
  v4 = 0;
  RtlGetFirstRange(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    if ( !Range )
      return v4;
    Start = Range->Start;
    v6 = *(_QWORD *)(a2 + 16);
    v7 = v6 < Range->Start;
    if ( v6 > Range->Start )
    {
      if ( Range->End < v6 )
        goto LABEL_12;
      v7 = v6 < Start;
    }
    if ( !v7 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (*(_BYTE *)(a2 + 67) & Attributes) == 0 )
        break;
    }
LABEL_12:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
  if ( Range->Owner == *(void **)(*(_QWORD *)(a2 + 32) + 32LL) && (Attributes & 4) != 0 )
  {
    v4 = 1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
    *(_QWORD *)a2 = v6;
    goto LABEL_12;
  }
  if ( (unsigned __int8)ArbIsConflictWithMmConfigRange(Range->Start, Range->End) )
    *(_WORD *)(a2 + 64) |= 0x20u;
  return 0;
}
