/*
 * XREFs of sub_180225018 @ 0x180225018
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1802B835C @ 0x1802B835C (sub_1802B835C.c)
 *     sub_180359F4C @ 0x180359F4C (sub_180359F4C.c)
 *     sub_1803E2750 @ 0x1803E2750 (sub_1803E2750.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 *     sub_18055BE6C @ 0x18055BE6C (sub_18055BE6C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180225018(__int64 **a1)
{
  __int64 *v1; // rax
  __int64 v3; // rcx

  v1 = *a1;
  v3 = **a1;
  *v1 = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  return *a1;
}
