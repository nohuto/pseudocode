/*
 * XREFs of sub_180014D60 @ 0x180014D60
 * Callers:
 *     sub_1800148A0 @ 0x1800148A0 (sub_1800148A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180014D60(__int64 a1, __int64 a2)
{
  return (*(int (__fastcall **)(__int64, _QWORD, const wchar_t *))(*(_QWORD *)a2 + 56LL))(a2, 0LL, L"NeverDefault") >= 0;
}
