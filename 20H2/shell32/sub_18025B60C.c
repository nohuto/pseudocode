/*
 * XREFs of sub_18025B60C @ 0x18025B60C
 * Callers:
 *     sub_18025C660 @ 0x18025C660 (sub_18025C660.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024F730 @ 0x18024F730 (sub_18024F730.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18025B60C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  sub_18024F730(a1, a2, a4, 0);
  *(_QWORD *)a1 = off_1805B4E28;
  *(_QWORD *)(a1 + 16) = off_1805B4E58;
  *(_QWORD *)(a1 + 64) = a5;
  if ( a5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 8LL))(a5);
  *(_QWORD *)(a1 + 72) = a3;
  *(_DWORD *)(a1 + 80) = a6;
  return a1;
}
