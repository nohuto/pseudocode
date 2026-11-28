/*
 * XREFs of sub_180437244 @ 0x180437244
 * Callers:
 *     sub_180434E58 @ 0x180434E58 (sub_180434E58.c)
 *     sub_1804372C8 @ 0x1804372C8 (sub_1804372C8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180437244(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // edx

  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, int))(**(_QWORD **)a1 + 128LL))(
             *(_QWORD *)a1,
             1LL,
             *((_QWORD *)a1 + 1),
             a2,
             536870941);
  v5 = a1[6];
  if ( v5 > 1 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, int))(**(_QWORD **)a1 + 128LL))(
             *(_QWORD *)a1,
             v5 - 1,
             *((_QWORD *)a1 + 1) + 8LL,
             (a2 + 8) & -(__int64)(a2 != 0),
             536870913);
  return result;
}
