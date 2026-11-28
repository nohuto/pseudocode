/*
 * XREFs of sub_18034F130 @ 0x18034F130
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F634 @ 0x18034F634 (sub_18034F634.c)
 */

__int64 __fastcall sub_18034F130(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = sub_18034F634(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 32)
                                                                                                  + 80LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
