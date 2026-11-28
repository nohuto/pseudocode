/*
 * XREFs of sub_1801EF4E0 @ 0x1801EF4E0
 * Callers:
 *     sub_1801E5188 @ 0x1801E5188 (sub_1801E5188.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1801EF4E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
