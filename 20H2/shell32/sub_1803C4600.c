/*
 * XREFs of sub_1803C4600 @ 0x1803C4600
 * Callers:
 *     sub_180513E00 @ 0x180513E00 (sub_180513E00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C4600(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5, int a6)
{
  __int64 v6; // rcx

  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, int))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return 2147500037LL;
}
