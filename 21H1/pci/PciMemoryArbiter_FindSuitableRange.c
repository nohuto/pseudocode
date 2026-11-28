/*
 * XREFs of PciMemoryArbiter_FindSuitableRange @ 0x1C0052250
 * Callers:
 *     <none>
 * Callees:
 *     ArbFindSuitableRange @ 0x1C00522C0 (ArbFindSuitableRange.c)
 */

char __fastcall PciMemoryArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  char v4; // dl
  char result; // al

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 312) + 25LL)
    && *(_DWORD *)(a2 + 48) > 1u
    && (**(_BYTE **)(*(_QWORD *)(a2 + 40) + 40LL) & 1) == 0 )
  {
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 32) + 44LL) & 1) != 0 )
    *(_BYTE *)(a2 + 67) |= 1u;
  v3 = *(_QWORD *)(a2 + 40);
  v4 = *(_BYTE *)(a2 + 66) & 0xFB;
  *(_BYTE *)(a2 + 66) = v4;
  if ( (*(_DWORD *)(v3 + 36) & 2) != 0 )
    *(_BYTE *)(a2 + 66) = v4 | 4;
  result = ArbFindSuitableRange(a1, a2);
  if ( result )
    *(_WORD *)(a2 + 64) &= ~0x20u;
  return result;
}
