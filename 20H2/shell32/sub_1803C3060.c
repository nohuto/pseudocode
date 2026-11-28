/*
 * XREFs of sub_1803C3060 @ 0x1803C3060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C3060(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, int))(*(_QWORD *)v6 + 40LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
