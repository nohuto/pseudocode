/*
 * XREFs of sub_180457A2C @ 0x180457A2C
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180296550 @ 0x180296550 (sub_180296550.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_180457A2C(_QWORD *a1, __int64 a2, void *a3, unsigned int a4, __int64 a5)
{
  sub_180296550((__int64)a1, a3, a4, a5, 0LL);
  *a1 = off_1805C8508;
  a1[1] = off_1805B6818;
  a1[2] = off_1805B68E0;
  a1[3] = off_1805B68C0;
  a1[264] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
