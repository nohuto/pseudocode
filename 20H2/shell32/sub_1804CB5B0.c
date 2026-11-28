/*
 * XREFs of sub_1804CB5B0 @ 0x1804CB5B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804CBAF4 @ 0x1804CBAF4 (sub_1804CBAF4.c)
 */

__int64 __fastcall sub_1804CB5B0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = sub_1804CBAF4(a1 - 40);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 24) + 24LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3);
  return result;
}
