/*
 * XREFs of sub_1800D4C60 @ 0x1800D4C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800D4C60(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 48LL))(a1);
  sub_18005FA84(*(IUnknown **)(a2 + 16), (__int64)L"DUIWorkItem", 0, 1u);
  return 1LL;
}
