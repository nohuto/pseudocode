/*
 * XREFs of sub_1800B8C00 @ 0x1800B8C00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B8C00(__int64 a1, _DWORD *a2, _QWORD *a3, __int64 a4)
{
  __int64 v5; // rbx
  __int64 v7; // rax

  v5 = a1 + *(_QWORD *)a4;
  v7 = (*(__int64 (**)(void))(a4 + 8))();
  return sub_1800A902C(v5, v7, a2, a3);
}
