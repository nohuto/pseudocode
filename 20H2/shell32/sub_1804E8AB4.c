/*
 * XREFs of sub_1804E8AB4 @ 0x1804E8AB4
 * Callers:
 *     sub_1804E7F9C @ 0x1804E7F9C (sub_1804E7F9C.c)
 *     sub_1804E9368 @ 0x1804E9368 (sub_1804E9368.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E8AB4(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2) )
    *a1 = 0LL;
  return 0LL;
}
