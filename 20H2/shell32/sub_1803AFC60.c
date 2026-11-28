/*
 * XREFs of sub_1803AFC60 @ 0x1803AFC60
 * Callers:
 *     sub_1803B0104 @ 0x1803B0104 (sub_1803B0104.c)
 *     sub_1803B1720 @ 0x1803B1720 (sub_1803B1720.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_1803AFC60(LPVOID *lpMem)
{
  LPVOID v2; // rcx

  CoTaskMemFree(lpMem[1]);
  CoTaskMemFree(lpMem[2]);
  CoTaskMemFree(lpMem[3]);
  v2 = *lpMem;
  *lpMem = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
