/*
 * XREFs of sub_180432DF0 @ 0x180432DF0
 * Callers:
 *     sub_18042B6F0 @ 0x18042B6F0 (sub_18042B6F0.c)
 *     sub_18042E2E0 @ 0x18042E2E0 (sub_18042E2E0.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180432DF0(unsigned int *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *(_QWORD *)a1;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 104LL))(v2, a1[2]);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
    }
    *(_OWORD *)a1 = 0LL;
  }
  return 1LL;
}
