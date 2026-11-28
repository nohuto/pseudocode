/*
 * XREFs of sub_1801F1410 @ 0x1801F1410
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801F1410(__int64 a1, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 320LL))(*(_QWORD *)(a1 + 1296));
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1296) + 96LL))(*(_QWORD *)(a1 + 1296), a2);
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 1296) + 72LL))(
    *(_QWORD *)(a1 + 1296),
    0x20000000LL,
    0x20000000LL);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 1296) + 328LL))(*(_QWORD *)(a1 + 1296));
  return 0LL;
}
