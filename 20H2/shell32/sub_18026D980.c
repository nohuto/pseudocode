/*
 * XREFs of sub_18026D980 @ 0x18026D980
 * Callers:
 *     SHELL32_IconCacheCreate_0 @ 0x18008E6CC (SHELL32_IconCacheCreate_0.c)
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 *     sub_18008ECE0 @ 0x18008ECE0 (sub_18008ECE0.c)
 *     sub_18008EE30 @ 0x18008EE30 (sub_18008EE30.c)
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 *     sub_1800A0460 @ 0x1800A0460 (sub_1800A0460.c)
 *     SHELL32_IconCacheDestroy_0 @ 0x1800CEEAC (SHELL32_IconCacheDestroy_0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026CD80 @ 0x18026CD80 (sub_18026CD80.c)
 */

__int64 __fastcall sub_18026D980(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 18);
  if ( !v2 && lpMem )
  {
    sub_18026CD80(lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
