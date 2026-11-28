/*
 * XREFs of sub_180432D00 @ 0x180432D00
 * Callers:
 *     sub_18042E368 @ 0x18042E368 (sub_18042E368.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180432D00(__int64 *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = *a1;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_OWORD *)a1 = 0LL;
  }
  return 1LL;
}
