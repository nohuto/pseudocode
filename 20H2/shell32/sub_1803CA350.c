/*
 * XREFs of sub_1803CA350 @ 0x1803CA350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBB48 @ 0x1803CBB48 (sub_1803CBB48.c)
 */

__int64 __fastcall sub_1803CA350(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax

  result = sub_1803CBB48(a1, 0LL);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, __int64, __int64))(**(_QWORD **)(a1 + 160)
                                                                                                  + 80LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  return result;
}
