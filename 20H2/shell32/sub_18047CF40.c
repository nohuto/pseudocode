/*
 * XREFs of sub_18047CF40 @ 0x18047CF40
 * Callers:
 *     sub_180137A00 @ 0x180137A00 (sub_180137A00.c)
 *     sub_18047C4CC @ 0x18047C4CC (sub_18047C4CC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18047C2F8 @ 0x18047C2F8 (sub_18047C2F8.c)
 */

__int64 __fastcall sub_18047CF40(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18047C2F8((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
