/*
 * XREFs of sub_18025F890 @ 0x18025F890
 * Callers:
 *     sub_18012FAC0 @ 0x18012FAC0 (sub_18012FAC0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18025F890(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)(a1 - 16) + 96LL))(
           a1 - 16,
           *(_QWORD *)(a1 - 8),
           a2,
           a3);
}
