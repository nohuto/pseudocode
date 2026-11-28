/*
 * XREFs of sub_180534CE0 @ 0x180534CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180534CE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 0LL;
}
