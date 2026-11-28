/*
 * XREFs of sub_1800B82E0 @ 0x1800B82E0
 * Callers:
 *     sub_180076338 @ 0x180076338 (sub_180076338.c)
 *     sub_18012EF90 @ 0x18012EF90 (sub_18012EF90.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800B82E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
