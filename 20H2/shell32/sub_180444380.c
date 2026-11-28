/*
 * XREFs of sub_180444380 @ 0x180444380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180444380(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
  else
    return a4;
}
