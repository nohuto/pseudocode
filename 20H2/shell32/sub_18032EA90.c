/*
 * XREFs of sub_18032EA90 @ 0x18032EA90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18032EA90(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rcx

  *a2 = *(_QWORD *)(a1 + 56);
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
