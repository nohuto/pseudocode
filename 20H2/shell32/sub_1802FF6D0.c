/*
 * XREFs of sub_1802FF6D0 @ 0x1802FF6D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802FF6D0(__int64 a1)
{
  __int64 (__fastcall *v1)(bool); // rbx
  int v2; // eax

  v1 = *(__int64 (__fastcall **)(bool))(a1 + 72);
  v2 = (*(__int64 (**)(void))(a1 + 64))();
  return v1(v2 == 0);
}
