/*
 * XREFs of sub_180360B10 @ 0x180360B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180360B10(__int64 a1, const CHAR *a2, unsigned int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  __int64 result; // rax

  if ( a3 && a3 != 4 )
    return (*(__int64 (__fastcall **)(_QWORD, const CHAR *, _QWORD, __int64, __int64, unsigned int))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             a5,
             a6);
  result = sub_18001C060(a2, a3, (__int64)&off_1805D61A0, a5, a6);
  if ( (int)result < 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const CHAR *, _QWORD, __int64, __int64, unsigned int))(**(_QWORD **)(a1 + 32) + 40LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
