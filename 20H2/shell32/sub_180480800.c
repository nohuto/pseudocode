/*
 * XREFs of sub_180480800 @ 0x180480800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 */

__int64 __fastcall sub_180480800(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  *a6 = 0LL;
  if ( (unsigned int)sub_180204F88(a2) )
    return 2147942417LL;
  else
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _QWORD *))(**(_QWORD **)(a1 + 16) + 56LL))(
             *(_QWORD *)(a1 + 16),
             a2,
             a3,
             a4,
             a5,
             a6);
}
