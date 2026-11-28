/*
 * XREFs of sub_1802B3A50 @ 0x1802B3A50
 * Callers:
 *     sub_1802B1274 @ 0x1802B1274 (sub_1802B1274.c)
 *     sub_1802B1934 @ 0x1802B1934 (sub_1802B1934.c)
 *     sub_1802B19F4 @ 0x1802B19F4 (sub_1802B19F4.c)
 *     sub_1802B1AC0 @ 0x1802B1AC0 (sub_1802B1AC0.c)
 *     sub_1802B3200 @ 0x1802B3200 (sub_1802B3200.c)
 *     sub_1802B3880 @ 0x1802B3880 (sub_1802B3880.c)
 *     sub_1802B3AC0 @ 0x1802B3AC0 (sub_1802B3AC0.c)
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802B3A50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
