/*
 * XREFs of sub_1803F7400 @ 0x1803F7400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F9AA4 @ 0x1803F9AA4 (sub_1803F9AA4.c)
 */

// Hidden C++ exception states: #wind=2
unsigned int *__fastcall sub_1803F7400(unsigned int *lpMem, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)lpMem = &off_1805C4990;
  *((_QWORD *)lpMem + 1) = off_1805C4970;
  sub_1803F9AA4(lpMem[14], *((_QWORD *)lpMem + 8));
  CoTaskMemFree(*((LPVOID *)lpMem + 4));
  v4 = *((_QWORD *)lpMem + 3);
  if ( v4 )
  {
    *((_QWORD *)lpMem + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  lpMem[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
