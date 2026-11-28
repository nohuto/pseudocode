/*
 * XREFs of sub_1802B5DBC @ 0x1802B5DBC
 * Callers:
 *     sub_18013CD41 @ 0x18013CD41 (sub_18013CD41.c)
 * Callees:
 *     sub_180084FDC @ 0x180084FDC (sub_180084FDC.c)
 */

void __fastcall sub_1802B5DBC(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    sub_180084FDC(*(LPVOID ***)a1);
    ReleaseSRWLockExclusive((PSRWLOCK)(*(_QWORD *)(a1 + 8) + 24LL));
  }
}
