/*
 * XREFs of PciMemoryArbiter_FindSuitableRange @ 0x1C00437E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlFindRange_0 @ 0x1C000B115 (RtlFindRange_0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     ArbShareDriverExclusive @ 0x1C0044040 (ArbShareDriverExclusive.c)
 */

char __fastcall PciMemoryArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v5; // r9
  char v6; // dl
  ULONGLONG v7; // r10
  ULONGLONG v8; // r11
  int v9; // edx
  ULONG Flags; // r8d
  UCHAR AttributeAvailableMask; // cl
  char result; // al

  v2 = *(_QWORD *)(a2 + 32);
  if ( (*(_DWORD *)(v2 + 44) & 1) != 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  v5 = *(_QWORD *)(a2 + 40);
  v6 = *(_BYTE *)(a2 + 66) & 0xFB;
  *(_BYTE *)(a2 + 66) = v6;
  if ( (*(_DWORD *)(v5 + 36) & 2) != 0 )
    *(_BYTE *)(a2 + 66) = v6 | 4;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(_QWORD *)(a2 + 24);
  if ( v7 > v8 )
    return 0;
  if ( !*(_QWORD *)(v5 + 16) )
  {
    *(_QWORD *)a2 = v7;
    *(_QWORD *)(a2 + 8) = v7;
    goto LABEL_15;
  }
  if ( (*(_DWORD *)(v2 + 40) & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  v9 = *(_DWORD *)(v5 + 36);
  Flags = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2 | 1;
  if ( (v9 & 1) == 0 )
    Flags = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2;
  AttributeAvailableMask = *(_BYTE *)(a2 + 67);
  if ( (v9 & 8) != 0 )
  {
    AttributeAvailableMask |= 0x40u;
    *(_BYTE *)(a2 + 67) = AttributeAvailableMask;
  }
  if ( RtlFindRange_0(
         *(PRTL_RANGE_LIST *)(a1 + 48),
         v7,
         v8,
         *(_QWORD *)(v5 + 16),
         *(_QWORD *)(v5 + 24),
         Flags,
         AttributeAvailableMask,
         *(PVOID *)(a1 + 320),
         *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 328),
         (PULONGLONG)a2) >= 0 )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a2 + *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) - 1LL;
LABEL_15:
    result = 1;
LABEL_16:
    *(_WORD *)(a2 + 64) &= ~0x20u;
    return result;
  }
  if ( (unsigned __int8)ArbShareDriverExclusive(a1, a2) )
    goto LABEL_15;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 272))(a1, a2);
  if ( result )
    goto LABEL_16;
  return result;
}
