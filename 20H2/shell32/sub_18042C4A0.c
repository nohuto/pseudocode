/*
 * XREFs of sub_18042C4A0 @ 0x18042C4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AAFD4 @ 0x1800AAFD4 (sub_1800AAFD4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18042C4A0(__int64 a1, unsigned int a2, _OWORD *a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  result = sub_1800AAFD4(a1 - 56, a2, (unsigned int *)&v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _OWORD *))(**(_QWORD **)(a1 + 824) + 280LL))(
             *(_QWORD *)(a1 + 824),
             v6,
             0LL,
             a3);
  return result;
}
