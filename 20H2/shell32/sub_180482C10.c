/*
 * XREFs of sub_180482C10 @ 0x180482C10
 * Callers:
 *     sub_180483CC8 @ 0x180483CC8 (sub_180483CC8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180482C10(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805CAD28;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = &off_1805CAD50;
  result = a1;
  *(_QWORD *)(a1 + 32) = v4;
  return result;
}
