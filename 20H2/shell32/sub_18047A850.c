/*
 * XREFs of sub_18047A850 @ 0x18047A850
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A98A0 @ 0x1804A98A0 (sub_1804A98A0.c)
 */

__int64 __fastcall sub_18047A850(__int64 a1, __int64 a2, __int64 a3)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  sub_1804A98A0(a1, a2, a3);
  return 1LL;
}
