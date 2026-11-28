/*
 * XREFs of sub_1803D09A0 @ 0x1803D09A0
 * Callers:
 *     sub_180135350 @ 0x180135350 (sub_180135350.c)
 *     sub_180135360 @ 0x180135360 (sub_180135360.c)
 *     sub_1803CFCF4 @ 0x1803CFCF4 (sub_1803CFCF4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803D09A0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 6);
  if ( !v2 && lpMem )
  {
    sub_1800E2310((__int64 *)lpMem + 4);
    sub_180111ECC(lpMem);
  }
  return v2;
}
