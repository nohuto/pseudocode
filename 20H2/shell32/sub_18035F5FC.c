/*
 * XREFs of sub_18035F5FC @ 0x18035F5FC
 * Callers:
 *     sub_18035FFA0 @ 0x18035FFA0 (sub_18035FFA0.c)
 *     sub_180360100 @ 0x180360100 (sub_180360100.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18035F5FC(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A94F8;
  *(_QWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 24) = a3;
  *(_DWORD *)(a1 + 28) = a4;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
