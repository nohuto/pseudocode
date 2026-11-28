/*
 * XREFs of sub_18035F644 @ 0x18035F644
 * Callers:
 *     sub_18035A3F0 @ 0x18035A3F0 (sub_18035A3F0.c)
 *     sub_180360054 @ 0x180360054 (sub_180360054.c)
 * Callees:
 *     sub_1800D9A28 @ 0x1800D9A28 (sub_1800D9A28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18035F644(_QWORD *a1, __int64 a2)
{
  sub_1800D9A28((__int64)a1, *(char **)(a2 + 88), *(_DWORD *)(a2 + 160) != 0 ? 143487 : 143391);
  *a1 = off_1805BE640;
  a1[1] = off_1805B7078;
  a1[2] = off_1805B7028;
  a1[3] = off_1805B70C8;
  a1[4] = off_1805BE668;
  a1[10] = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
