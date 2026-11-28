/*
 * XREFs of sub_180034030 @ 0x180034030
 * Callers:
 *     sub_180033F94 @ 0x180033F94 (sub_180033F94.c)
 *     sub_180036EA0 @ 0x180036EA0 (sub_180036EA0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180034030(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
