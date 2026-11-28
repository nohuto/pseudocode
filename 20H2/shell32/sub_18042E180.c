/*
 * XREFs of sub_18042E180 @ 0x18042E180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042E180(__int64 a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = sub_1800AB0AC(a1 - 72, a2);
  if ( v3 != -1 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 808) + 408LL))(*(_QWORD *)(a1 + 808), v3, v3);
  return 0LL;
}
