/*
 * XREFs of sub_180482DB0 @ 0x180482DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall sub_180482DB0(LPVOID *lpMem, char a2)
{
  LPVOID v4; // rcx

  CoTaskMemFree(lpMem[7]);
  v4 = lpMem[5];
  if ( v4 )
  {
    lpMem[5] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
