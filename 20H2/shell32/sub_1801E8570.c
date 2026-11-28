/*
 * XREFs of sub_1801E8570 @ 0x1801E8570
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E8570(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rcx

  *a2 = *(_OWORD *)(a1 + 112);
  v2 = *(_QWORD *)(a1 + 536);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, _OWORD *))(*(_QWORD *)v2 + 24LL))(v2, 94LL, 0LL, a2);
  return 0LL;
}
