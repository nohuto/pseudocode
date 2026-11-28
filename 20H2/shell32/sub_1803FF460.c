/*
 * XREFs of sub_1803FF460 @ 0x1803FF460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803FF460(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  __int64 *v2; // rdi
  __int64 (__fastcall *v5)(_QWORD, const IID *, __int64 *); // rbx

  v2 = (__int64 *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    return 2147549183LL;
  v5 = **a2;
  sub_18001D3AC(v2);
  return v5(a2, &stru_1805F4700, v2);
}
