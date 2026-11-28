/*
 * XREFs of SHELL32_206_0 @ 0x1800964B0
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     SHELL32_201 @ 0x180096500 (SHELL32_201.c)
 *     SHELL32_206 @ 0x180096950 (SHELL32_206.c)
 *     sub_180138670 @ 0x180138670 (sub_180138670.c)
 *     sub_180138680 @ 0x180138680 (sub_180138680.c)
 *     sub_180138690 @ 0x180138690 (sub_180138690.c)
 *     sub_1801386A0 @ 0x1801386A0 (sub_1801386A0.c)
 *     sub_1801386B0 @ 0x1801386B0 (sub_1801386B0.c)
 *     sub_1801386C0 @ 0x1801386C0 (sub_1801386C0.c)
 *     sub_1801386D0 @ 0x1801386D0 (sub_1801386D0.c)
 *     sub_1801386E0 @ 0x1801386E0 (sub_1801386E0.c)
 *     sub_1801386F0 @ 0x1801386F0 (sub_1801386F0.c)
 *     sub_180138700 @ 0x180138700 (sub_180138700.c)
 *     sub_1804B0AE0 @ 0x1804B0AE0 (sub_1804B0AE0.c)
 * Callees:
 *     sub_180095C58 @ 0x180095C58 (sub_180095C58.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall SHELL32_206_0(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 33);
  if ( !v2 && lpMem )
  {
    sub_180095C58((__int64)lpMem);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
