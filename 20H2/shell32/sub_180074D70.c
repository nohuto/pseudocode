/*
 * XREFs of sub_180074D70 @ 0x180074D70
 * Callers:
 *     sub_180009638 @ 0x180009638 (sub_180009638.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_1804730F0 @ 0x1804730F0 (sub_1804730F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180074D70(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_18058FA78;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 48) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
