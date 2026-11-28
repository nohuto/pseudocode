/*
 * XREFs of sub_18044CFA0 @ 0x18044CFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044D44C @ 0x18044D44C (sub_18044D44C.c)
 */

__int64 __fastcall sub_18044CFA0(__int64 a1, __int64 a2)
{
  sub_18044D44C(a1 - 16);
  *(_QWORD *)(a1 + 16) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
