/*
 * XREFs of sub_180026660 @ 0x180026660
 * Callers:
 *     sub_18012DA90 @ 0x18012DA90 (sub_18012DA90.c)
 *     sub_1802EEE20 @ 0x1802EEE20 (sub_1802EEE20.c)
 * Callees:
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

__int64 __fastcall sub_180026660(__int64 a1)
{
  __int64 v3; // rbx

  if ( *(_QWORD *)(a1 + 48) )
  {
    v3 = a1 - 64;
    *(_DWORD *)(a1 + 36) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 - 64) + 64LL))(a1 - 64);
    sub_180407CEC(v3, 0LL, 31LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    *(_QWORD *)(a1 + 56) = 0LL;
    sub_1800C67B8(a1 + 48);
  }
  return 0LL;
}
