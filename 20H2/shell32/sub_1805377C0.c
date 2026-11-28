/*
 * XREFs of sub_1805377C0 @ 0x1805377C0
 * Callers:
 *     sub_18013A150 @ 0x18013A150 (sub_18013A150.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805377C0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 48LL))(v2, a2);
  else
    return 2147500037LL;
}
