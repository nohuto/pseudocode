/*
 * XREFs of sub_18034A950 @ 0x18034A950
 * Callers:
 *     sub_180346840 @ 0x180346840 (sub_180346840.c)
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_180349AF0 @ 0x180349AF0 (sub_180349AF0.c)
 *     sub_18034A040 @ 0x18034A040 (sub_18034A040.c)
 *     sub_18034A2B0 @ 0x18034A2B0 (sub_18034A2B0.c)
 *     sub_18034B338 @ 0x18034B338 (sub_18034B338.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 *     sub_18034E700 @ 0x18034E700 (sub_18034E700.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18034B9C8 @ 0x18034B9C8 (sub_18034B9C8.c)
 */

__int64 __fastcall sub_18034A950(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805BD6D8;
    sub_18034B9C8();
    sub_1800E2310((__int64 *)lpMem + 24);
    sub_1800E2310((__int64 *)lpMem + 23);
    sub_180111ECC(lpMem);
  }
  return v2;
}
