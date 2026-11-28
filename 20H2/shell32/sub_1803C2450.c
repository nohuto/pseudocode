/*
 * XREFs of sub_1803C2450 @ 0x1803C2450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C20C0 @ 0x1803C20C0 (sub_1803C20C0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803C2450(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805C0E68;
  lpMem[1] = off_1805C0EB0;
  lpMem[2] = off_1805C0E20;
  lpMem[3] = off_1805C0E40;
  lpMem[4] = off_1805C1060;
  lpMem[5] = off_1805C1098;
  lpMem[6] = off_1805C1040;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[17] + 16LL))(lpMem[17]);
  sub_1803C20C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
