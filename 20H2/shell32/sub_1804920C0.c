/*
 * XREFs of sub_1804920C0 @ 0x1804920C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18048F670 @ 0x18048F670 (sub_18048F670.c)
 */

__int64 __fastcall sub_1804920C0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  LPVOID *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805CBB88;
    v3 = (LPVOID *)*((_QWORD *)lpMem + 2);
    if ( v3 )
      sub_18048F670(v3, 1);
    sub_1800E2310((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
