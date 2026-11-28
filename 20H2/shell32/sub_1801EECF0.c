/*
 * XREFs of sub_1801EECF0 @ 0x1801EECF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EECF0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 512);
  if ( v1 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 18LL, 0LL);
  return 0LL;
}
