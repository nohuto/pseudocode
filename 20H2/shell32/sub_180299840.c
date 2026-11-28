/*
 * XREFs of sub_180299840 @ 0x180299840
 * Callers:
 *     sub_18029A05C @ 0x18029A05C (sub_18029A05C.c)
 *     sub_18029AE44 @ 0x18029AE44 (sub_18029AE44.c)
 *     sub_18029B424 @ 0x18029B424 (sub_18029B424.c)
 *     sub_18029B708 @ 0x18029B708 (sub_18029B708.c)
 *     sub_18029B88C @ 0x18029B88C (sub_18029B88C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180299840(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 24LL))(*(_QWORD *)(a1 + 72));
  LODWORD(a4) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 32LL))(
                  *(_QWORD *)(a1 + 40),
                  a2,
                  a3,
                  a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 32LL))(*(_QWORD *)(a1 + 72));
  return (unsigned int)a4;
}
