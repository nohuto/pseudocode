/*
 * XREFs of sub_1803C201C @ 0x1803C201C
 * Callers:
 *     sub_1803C4CF4 @ 0x1803C4CF4 (sub_1803C4CF4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803C1D00 @ 0x1803C1D00 (sub_1803C1D00.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803C201C(_QWORD *a1, __int64 a2, __int64 a3)
{
  sub_1803C1D00((__int64)a1, a3);
  *a1 = &off_1805C0E68;
  a1[1] = off_1805C0EB0;
  a1[2] = off_1805C0E20;
  a1[3] = off_1805C0E40;
  a1[4] = off_1805C1060;
  a1[5] = off_1805C1098;
  a1[6] = off_1805C1040;
  a1[17] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
