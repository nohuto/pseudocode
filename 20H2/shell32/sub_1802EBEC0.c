/*
 * XREFs of sub_1802EBEC0 @ 0x1802EBEC0
 * Callers:
 *     sub_1802EA478 @ 0x1802EA478 (sub_1802EA478.c)
 *     sub_1802EA804 @ 0x1802EA804 (sub_1802EA804.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029A3C0 @ 0x18029A3C0 (sub_18029A3C0.c)
 *     sub_1802ED548 @ 0x1802ED548 (sub_1802ED548.c)
 */

__int64 __fastcall sub_1802EBEC0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805B7EA8;
    sub_1802ED548();
    v3 = *((_QWORD *)lpMem + 2);
    *((_QWORD *)lpMem + 2) = 0LL;
    if ( v3 )
      sub_18029A3C0(v3);
    sub_1800E2310((__int64 *)lpMem + 9);
    sub_180111ECC(lpMem);
  }
  return v2;
}
