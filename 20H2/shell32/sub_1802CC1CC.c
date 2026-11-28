/*
 * XREFs of sub_1802CC1CC @ 0x1802CC1CC
 * Callers:
 *     sub_1802CDD44 @ 0x1802CDD44 (sub_1802CDD44.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CC1CC(__int64 a1, char a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_1805B7BA0;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  *(_BYTE *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &off_1805B7BE8;
  result = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  return result;
}
