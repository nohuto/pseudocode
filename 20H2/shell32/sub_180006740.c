/*
 * XREFs of sub_180006740 @ 0x180006740
 * Callers:
 *     sub_180006350 @ 0x180006350 (sub_180006350.c)
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_180131AB0 @ 0x180131AB0 (sub_180131AB0.c)
 *     sub_180131AC0 @ 0x180131AC0 (sub_180131AC0.c)
 *     sub_180131AD0 @ 0x180131AD0 (sub_180131AD0.c)
 *     sub_1802CF0C0 @ 0x1802CF0C0 (sub_1802CF0C0.c)
 * Callees:
 *     sub_180006824 @ 0x180006824 (sub_180006824.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180006740(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 16);
  if ( !v2 && lpMem )
  {
    sub_180006824();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
