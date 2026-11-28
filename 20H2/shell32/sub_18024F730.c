/*
 * XREFs of sub_18024F730 @ 0x18024F730
 * Callers:
 *     sub_18024FD34 @ 0x18024FD34 (sub_18024FD34.c)
 *     sub_18025B60C @ 0x18025B60C (sub_18025B60C.c)
 *     sub_18025C7B8 @ 0x18025C7B8 (sub_18025C7B8.c)
 *     sub_18025C88C @ 0x18025C88C (sub_18025C88C.c)
 *     sub_18025C974 @ 0x18025C974 (sub_18025C974.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024F730(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805B4410;
  *(_QWORD *)(a1 + 16) = off_1805B43B8;
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 56) = 1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 40));
  if ( a2 )
  {
    *(_QWORD *)(a1 + 24) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
