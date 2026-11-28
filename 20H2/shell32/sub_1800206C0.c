/*
 * XREFs of sub_1800206C0 @ 0x1800206C0
 * Callers:
 *     sub_18012F530 @ 0x18012F530 (sub_18012F530.c)
 *     sub_18012F540 @ 0x18012F540 (sub_18012F540.c)
 *     sub_1804F7EF0 @ 0x1804F7EF0 (sub_1804F7EF0.c)
 *     sub_1804F8030 @ 0x1804F8030 (sub_1804F8030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800206C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 40LL))(a1 + 16, 1LL);
  return v1;
}
