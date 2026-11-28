/*
 * XREFs of sub_180487E1C @ 0x180487E1C
 * Callers:
 *     sub_180487FBC @ 0x180487FBC (sub_180487FBC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180487E1C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805CB260;
  *(_QWORD *)(a1 + 8) = off_1805CB2D8;
  *(_QWORD *)(a1 + 16) = off_1805CB288;
  *(_QWORD *)(a1 + 24) = off_1805B70C8;
  *(_QWORD *)(a1 + 32) = off_1805CB2F8;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 16LL))(*(_QWORD *)(a1 + 80));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 16LL))(*(_QWORD *)(a1 + 88));
  return sub_180106D84(a1);
}
