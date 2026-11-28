/*
 * XREFs of sub_180206200 @ 0x180206200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180206200(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a1 + 136) = 0LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return 0LL;
}
