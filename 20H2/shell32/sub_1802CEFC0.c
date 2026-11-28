/*
 * XREFs of sub_1802CEFC0 @ 0x1802CEFC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CEFC0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx

  v2 = 0LL;
  *a2 = 0LL;
  v5 = *(_QWORD *)(a1 + 112);
  if ( v5 || (v5 = *(_QWORD *)(a1 + 104)) != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v5 + 8LL))(v5, a2, a1);
    *a2 = v2;
  }
  return v2 == 0 ? 0x80004005 : 0;
}
