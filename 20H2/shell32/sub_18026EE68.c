/*
 * XREFs of sub_18026EE68 @ 0x18026EE68
 * Callers:
 *     sub_18026EF90 @ 0x18026EF90 (sub_18026EF90.c)
 *     sub_18026F1F0 @ 0x18026F1F0 (sub_18026F1F0.c)
 *     sub_1802F404C @ 0x1802F404C (sub_1802F404C.c)
 *     sub_1802F7764 @ 0x1802F7764 (sub_1802F7764.c)
 *     sub_180340ADC @ 0x180340ADC (sub_180340ADC.c)
 *     sub_180387EC0 @ 0x180387EC0 (sub_180387EC0.c)
 *     sub_1803B1F04 @ 0x1803B1F04 (sub_1803B1F04.c)
 *     sub_180487D44 @ 0x180487D44 (sub_180487D44.c)
 *     sub_1804A9A28 @ 0x1804A9A28 (sub_1804A9A28.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 (**__fastcall sub_18026EE68(_QWORD *a1))(void)
{
  __int64 (**result)(void); // rax
  __int64 v2; // rcx

  result = off_1805B57B0;
  *a1 = off_1805B57B0;
  v2 = a1[1];
  if ( v2 )
    return (__int64 (**)(void))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
