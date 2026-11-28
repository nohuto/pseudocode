/*
 * XREFs of sub_180537920 @ 0x180537920
 * Callers:
 *     sub_18013A170 @ 0x18013A170 (sub_18013A170.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180537920(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, a2);
  else
    return 2147500037LL;
}
