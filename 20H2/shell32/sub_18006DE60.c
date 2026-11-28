/*
 * XREFs of sub_18006DE60 @ 0x18006DE60
 * Callers:
 *     sub_180028FEC @ 0x180028FEC (sub_180028FEC.c)
 *     sub_18002A75C @ 0x18002A75C (sub_18002A75C.c)
 *     sub_18006D600 @ 0x18006D600 (sub_18006D600.c)
 *     sub_18006DAA0 @ 0x18006DAA0 (sub_18006DAA0.c)
 *     sub_1800732DC @ 0x1800732DC (sub_1800732DC.c)
 *     sub_1800F06D0 @ 0x1800F06D0 (sub_1800F06D0.c)
 *     sub_1800F2CF0 @ 0x1800F2CF0 (sub_1800F2CF0.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_3 @ 0x18035EB8C (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_3.c)
 *     sub_18035F118 @ 0x18035F118 (sub_18035F118.c)
 *     sub_1803BF26C @ 0x1803BF26C (sub_1803BF26C.c)
 *     sub_18040E0FC @ 0x18040E0FC (sub_18040E0FC.c)
 *     sub_1804138A4 @ 0x1804138A4 (sub_1804138A4.c)
 *     sub_18041527C @ 0x18041527C (sub_18041527C.c)
 *     sub_180417644 @ 0x180417644 (sub_180417644.c)
 *     sub_180417FA4 @ 0x180417FA4 (sub_180417FA4.c)
 *     sub_180418234 @ 0x180418234 (sub_180418234.c)
 *     sub_180418498 @ 0x180418498 (sub_180418498.c)
 *     sub_180424558 @ 0x180424558 (sub_180424558.c)
 *     sub_18050E1FC @ 0x18050E1FC (sub_18050E1FC.c)
 *     sub_18055E510 @ 0x18055E510 (sub_18055E510.c)
 * Callees:
 *     sub_18006DEAC @ 0x18006DEAC (sub_18006DEAC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18006DE60(__int64 a1, __int64 *a2)
{
  int v3; // ecx
  __int64 v4; // rax
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = sub_18006DEAC(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 360LL))(v6);
    *a2 = v4;
    return v4 == 0;
  }
  return (unsigned int)v3;
}
