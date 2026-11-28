/*
 * XREFs of sub_18035F6E8 @ 0x18035F6E8
 * Callers:
 *     sub_18035A82C @ 0x18035A82C (sub_18035A82C.c)
 *     sub_18035F880 @ 0x18035F880 (sub_18035F880.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F6E8(__int64 a1)
{
  *(_QWORD *)a1 = off_1805BE640;
  *(_QWORD *)(a1 + 8) = off_1805B7078;
  *(_QWORD *)(a1 + 16) = off_1805B7028;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805BE668;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
  return sub_180106D84(a1);
}
