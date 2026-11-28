/*
 * XREFs of sub_1802337F0 @ 0x1802337F0
 * Callers:
 *     sub_18012F6C0 @ 0x18012F6C0 (sub_18012F6C0.c)
 *     sub_180233820 @ 0x180233820 (sub_180233820.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802337F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
