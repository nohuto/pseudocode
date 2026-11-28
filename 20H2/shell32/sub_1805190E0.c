/*
 * XREFs of sub_1805190E0 @ 0x1805190E0
 * Callers:
 *     sub_1801306A0 @ 0x1801306A0 (sub_1801306A0.c)
 *     sub_1801306B0 @ 0x1801306B0 (sub_1801306B0.c)
 *     sub_1801306C0 @ 0x1801306C0 (sub_1801306C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805190E0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 24) + 32LL))(a1 + 24, 1LL);
  return v1;
}
