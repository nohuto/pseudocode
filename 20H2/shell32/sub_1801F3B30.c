/*
 * XREFs of sub_1801F3B30 @ 0x1801F3B30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F3B30(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *(unsigned int *)(a1 + 120));
  if ( *(_QWORD *)(a1 + 128) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 24LL))(a2);
  return 0LL;
}
