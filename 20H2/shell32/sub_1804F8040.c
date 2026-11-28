/*
 * XREFs of sub_1804F8040 @ 0x1804F8040
 * Callers:
 *     sub_180137060 @ 0x180137060 (sub_180137060.c)
 *     sub_180137070 @ 0x180137070 (sub_180137070.c)
 *     sub_1804F77D0 @ 0x1804F77D0 (sub_1804F77D0.c)
 *     sub_1804F8020 @ 0x1804F8020 (sub_1804F8020.c)
 *     sub_1804FBDE0 @ 0x1804FBDE0 (sub_1804FBDE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F8040(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 96);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 144LL))(a1, 1LL);
  return v1;
}
