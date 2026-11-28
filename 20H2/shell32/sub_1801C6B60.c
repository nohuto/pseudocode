/*
 * XREFs of sub_1801C6B60 @ 0x1801C6B60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1801C6B60(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = dword_1806D5AD4;
  dword_1806D5AD4 = *(_DWORD *)(a2 + 8);
  if ( v2 != dword_1806D5AD4 )
    (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 16LL))(a1, 0LL, a2);
  return 1;
}
