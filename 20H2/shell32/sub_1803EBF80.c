/*
 * XREFs of sub_1803EBF80 @ 0x1803EBF80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803EBF80(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 80LL))(a1);
  if ( (int)result >= 0 )
    return (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))a1)(a1, a3, a4);
  return result;
}
