/*
 * XREFs of sub_180224D8C @ 0x180224D8C
 * Callers:
 *     sub_1802256E0 @ 0x1802256E0 (sub_1802256E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180224D8C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B2E90;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_DWORD *)(a1 + 16) = 0x3FFFFFFF;
  *(_QWORD *)a1 = &off_1805A6D28;
  result = a1;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 12) = 2;
  return result;
}
