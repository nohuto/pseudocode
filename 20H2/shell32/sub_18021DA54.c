/*
 * XREFs of sub_18021DA54 @ 0x18021DA54
 * Callers:
 *     sub_180220A10 @ 0x180220A10 (sub_180220A10.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
LPVOID *__fastcall sub_18021DA54(LPVOID *lpMem)
{
  void *v2; // rcx
  void *v3; // rcx

  *lpMem = &off_1805B2E58;
  CoTaskMemFree(lpMem[4]);
  v2 = lpMem[6];
  if ( v2 )
    CloseHandle(v2);
  v3 = lpMem[17];
  if ( v3 )
    LocalFree(v3);
  sub_1800B14A0((__int64)(lpMem + 12));
  sub_180111ECC(lpMem);
  return lpMem;
}
