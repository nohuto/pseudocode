/*
 * XREFs of sub_180509D80 @ 0x180509D80
 * Callers:
 *     sub_180509BD0 @ 0x180509BD0 (sub_180509BD0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180509D80(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    sub_1800E2310((__int64 *)lpMem + 3);
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    sub_180111ECC(lpMem);
  }
  return v2;
}
