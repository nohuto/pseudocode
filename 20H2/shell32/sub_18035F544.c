/*
 * XREFs of sub_18035F544 @ 0x18035F544
 * Callers:
 *     sub_18035FE24 @ 0x18035FE24 (sub_18035FE24.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F544(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1805BE6C0;
  *(_QWORD *)(a1 + 24) = a3;
  *(_QWORD *)(a1 + 8) = off_1805BE698;
  *(_QWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 48) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return a1;
}
