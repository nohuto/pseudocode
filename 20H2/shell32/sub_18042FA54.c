/*
 * XREFs of sub_18042FA54 @ 0x18042FA54
 * Callers:
 *     sub_18042E2E0 @ 0x18042E2E0 (sub_18042E2E0.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 * Callees:
 *     sub_18006718C @ 0x18006718C (sub_18006718C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042FA54(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // esi

  *(_OWORD *)a3 = 0LL;
  v5 = sub_18006718C(a2, a1, *(_QWORD *)(a1 + 64), (_DWORD *)(a3 + 8));
  if ( v5 >= 0 )
  {
    *(_DWORD *)(a3 + 12) = 1;
    *(_QWORD *)a3 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v5;
}
