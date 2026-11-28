/*
 * XREFs of sub_1804E45B0 @ 0x1804E45B0
 * Callers:
 *     sub_180138F80 @ 0x180138F80 (sub_180138F80.c)
 *     sub_1804E41D0 @ 0x1804E41D0 (sub_1804E41D0.c)
 *     sub_1804E45A0 @ 0x1804E45A0 (sub_1804E45A0.c)
 *     sub_1804E4B58 @ 0x1804E4B58 (sub_1804E4B58.c)
 *     sub_1804E4F40 @ 0x1804E4F40 (sub_1804E4F40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804E45B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 24LL))(a1, 1LL);
  return v1;
}
