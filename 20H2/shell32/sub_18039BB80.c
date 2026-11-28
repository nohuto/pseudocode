/*
 * XREFs of sub_18039BB80 @ 0x18039BB80
 * Callers:
 *     sub_180134150 @ 0x180134150 (sub_180134150.c)
 *     sub_18039C560 @ 0x18039C560 (sub_18039C560.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18039BA74 @ 0x18039BA74 (sub_18039BA74.c)
 */

__int64 __fastcall sub_18039BB80(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_18039BA74((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
