/*
 * XREFs of sub_1C0066440 @ 0x1C0066440
 * Callers:
 *     sub_1C00528B0 @ 0x1C00528B0 (sub_1C00528B0.c)
 * Callees:
 *     sub_1C0021634 @ 0x1C0021634 (sub_1C0021634.c)
 *     sub_1C0060E24 @ 0x1C0060E24 (sub_1C0060E24.c)
 */

char __fastcall sub_1C0066440(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 36) == 4165 && (result = 33, *(_WORD *)(a1 + 38) == 0xC621) )
  {
    *(_BYTE *)(a1 + 43) &= 0xFAu;
  }
  else
  {
    if ( dword_1C00346F0 && !InitSafeBootMode && sub_1C0060E24(a1) && (*(_QWORD *)(a1 + 1424) & 0x800000000LL) == 0 )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x20uLL);
    result = sub_1C0021634(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x40uLL);
  }
  return result;
}
