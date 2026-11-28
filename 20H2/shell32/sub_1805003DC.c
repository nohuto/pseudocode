/*
 * XREFs of sub_1805003DC @ 0x1805003DC
 * Callers:
 *     sub_1804EEB24 @ 0x1804EEB24 (sub_1804EEB24.c)
 *     sub_1804EF580 @ 0x1804EF580 (sub_1804EF580.c)
 *     sub_1804F7B60 @ 0x1804F7B60 (sub_1804F7B60.c)
 *     sub_1804F92C4 @ 0x1804F92C4 (sub_1804F92C4.c)
 *     sub_1804F9FE8 @ 0x1804F9FE8 (sub_1804F9FE8.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 *     sub_180500414 @ 0x180500414 (sub_180500414.c)
 *     sub_180500F24 @ 0x180500F24 (sub_180500F24.c)
 *     sub_180500FD8 @ 0x180500FD8 (sub_180500FD8.c)
 *     sub_1805010A0 @ 0x1805010A0 (sub_1805010A0.c)
 *     sub_180501170 @ 0x180501170 (sub_180501170.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805003DC(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
