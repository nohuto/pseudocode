/*
 * XREFs of sub_180230600 @ 0x180230600
 * Callers:
 *     sub_180254BEC @ 0x180254BEC (sub_180254BEC.c)
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 *     sub_1804090D0 @ 0x1804090D0 (sub_1804090D0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180230600(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_180111ECC((LPVOID)a1);
  return v1;
}
