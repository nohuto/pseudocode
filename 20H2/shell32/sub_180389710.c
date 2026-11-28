/*
 * XREFs of sub_180389710 @ 0x180389710
 * Callers:
 *     sub_180133E20 @ 0x180133E20 (sub_180133E20.c)
 *     sub_180133E30 @ 0x180133E30 (sub_180133E30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180389710(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
