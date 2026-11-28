/*
 * XREFs of sub_18031F744 @ 0x18031F744
 * Callers:
 *     sub_180132C00 @ 0x180132C00 (sub_180132C00.c)
 * Callees:
 *     sub_1800B06B0 @ 0x1800B06B0 (sub_1800B06B0.c)
 *     sub_180106D84 @ 0x180106D84 (sub_180106D84.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18031F744(__int64 lpMem, __int64 a2)
{
  char v2; // bl

  v2 = a2;
  *(_QWORD *)lpMem = off_1805BBDA0;
  *(_QWORD *)(lpMem + 8) = off_1805B7078;
  *(_QWORD *)(lpMem + 16) = off_1805BBDC8;
  *(_QWORD *)(lpMem + 24) = off_1805B70C8;
  *(_QWORD *)(lpMem + 32) = off_1805BBE18;
  sub_1800B06B0(*(volatile signed __int32 **)(lpMem + 80), a2);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(lpMem + 96) + 16LL))(*(_QWORD *)(lpMem + 96));
  sub_180106D84(lpMem);
  if ( (v2 & 1) != 0 )
    sub_180111ECC((LPVOID)lpMem);
  return lpMem;
}
