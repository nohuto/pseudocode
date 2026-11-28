/*
 * XREFs of sub_1801BA57C @ 0x1801BA57C
 * Callers:
 *     sub_18002D4F0 @ 0x18002D4F0 (sub_18002D4F0.c)
 *     sub_18003F1E0 @ 0x18003F1E0 (sub_18003F1E0.c)
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     sub_1800CDD60 @ 0x1800CDD60 (sub_1800CDD60.c)
 *     sub_1800CE548 @ 0x1800CE548 (sub_1800CE548.c)
 *     sub_1801B9AC0 @ 0x1801B9AC0 (sub_1801B9AC0.c)
 *     sub_1801C6390 @ 0x1801C6390 (sub_1801C6390.c)
 *     sub_1802367C0 @ 0x1802367C0 (sub_1802367C0.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_2 @ 0x1802983F4 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_2.c)
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 *     sub_1804451C0 @ 0x1804451C0 (sub_1804451C0.c)
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_1804C32C4 @ 0x1804C32C4 (sub_1804C32C4.c)
 *     sub_1804C6674 @ 0x1804C6674 (sub_1804C6674.c)
 * Callees:
 *     sub_1801BA508 @ 0x1801BA508 (sub_1801BA508.c)
 */

signed int __fastcall sub_1801BA57C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  signed int result; // eax
  int v5; // [rsp+20h] [rbp-18h]
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  result = sub_1801BA508(0, 0, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
