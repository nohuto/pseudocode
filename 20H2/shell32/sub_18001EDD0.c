/*
 * XREFs of sub_18001EDD0 @ 0x18001EDD0
 * Callers:
 *     sub_18001ECD4 @ 0x18001ECD4 (sub_18001ECD4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804A06CC @ 0x1804A06CC (sub_1804A06CC.c)
 */

__int64 __fastcall sub_18001EDD0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 2);
  if ( !v2 && lpMem )
  {
    sub_1804A06CC();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
