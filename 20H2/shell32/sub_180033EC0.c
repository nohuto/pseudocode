/*
 * XREFs of sub_180033EC0 @ 0x180033EC0
 * Callers:
 *     sub_1800354B0 @ 0x1800354B0 (sub_1800354B0.c)
 *     sub_180134230 @ 0x180134230 (sub_180134230.c)
 *     sub_1803A38B0 @ 0x1803A38B0 (sub_1803A38B0.c)
 *     sub_1803A3CE0 @ 0x1803A3CE0 (sub_1803A3CE0.c)
 * Callees:
 *     sub_180033F08 @ 0x180033F08 (sub_180033F08.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180033EC0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_180033F08();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
