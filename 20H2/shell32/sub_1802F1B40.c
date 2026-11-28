/*
 * XREFs of sub_1802F1B40 @ 0x1802F1B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C5678 @ 0x1800C5678 (sub_1800C5678.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F14C8 @ 0x1802F14C8 (sub_1802F14C8.c)
 */

__int64 (__fastcall *__fastcall sub_1802F1B40(
        __int64 a1,
        unsigned int a2,
        WPARAM a3,
        __int64 a4,
        int a5,
        __int64 a6))(__int64, _QWORD, __int64, __int64)
{
  __int64 v10; // rbx

  if ( !a6 )
    return sub_1800C5678(a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 8LL))(a6);
  v10 = sub_1802F14C8(a6, a1, a2, a3, a4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 16LL))(a6);
  return (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))v10;
}
