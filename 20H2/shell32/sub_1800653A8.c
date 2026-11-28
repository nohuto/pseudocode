/*
 * XREFs of sub_1800653A8 @ 0x1800653A8
 * Callers:
 *     sub_18000A408 @ 0x18000A408 (sub_18000A408.c)
 *     sub_18002C310 @ 0x18002C310 (sub_18002C310.c)
 *     sub_180065310 @ 0x180065310 (sub_180065310.c)
 *     sub_1800C3344 @ 0x1800C3344 (sub_1800C3344.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 *     sub_1801E2538 @ 0x1801E2538 (sub_1801E2538.c)
 *     sub_18026E5A4 @ 0x18026E5A4 (sub_18026E5A4.c)
 *     sub_18026E640 @ 0x18026E640 (sub_18026E640.c)
 *     sub_180281D28 @ 0x180281D28 (sub_180281D28.c)
 *     sub_180281DBC @ 0x180281DBC (sub_180281DBC.c)
 *     sub_1802963B8 @ 0x1802963B8 (sub_1802963B8.c)
 *     sub_1802EA3E0 @ 0x1802EA3E0 (sub_1802EA3E0.c)
 *     sub_18033ADA8 @ 0x18033ADA8 (sub_18033ADA8.c)
 *     sub_1803F2D8C @ 0x1803F2D8C (sub_1803F2D8C.c)
 *     sub_1803F2E38 @ 0x1803F2E38 (sub_1803F2E38.c)
 *     sub_1803F621C @ 0x1803F621C (sub_1803F621C.c)
 *     sub_180419880 @ 0x180419880 (sub_180419880.c)
 *     sub_18049F550 @ 0x18049F550 (sub_18049F550.c)
 *     sub_18051C970 @ 0x18051C970 (sub_18051C970.c)
 *     sub_18051C9F0 @ 0x18051C9F0 (sub_18051C9F0.c)
 *     sub_180575FE8 @ 0x180575FE8 (sub_180575FE8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800653A8(_QWORD *a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 40LL))(*a1);
  if ( (int)result >= 0 && !*a3 )
    return 2147943568LL;
  return result;
}
