/*
 * XREFs of sub_180469E60 @ 0x180469E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180469E60(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18001DEC0((__int64 *)lpMem + 1);
    sub_180111ECC(lpMem);
  }
  return v2;
}
