/*
 * XREFs of sub_18048C1E8 @ 0x18048C1E8
 * Callers:
 *     sub_180488000 @ 0x180488000 (sub_180488000.c)
 *     sub_1804882A0 @ 0x1804882A0 (sub_1804882A0.c)
 *     sub_180488570 @ 0x180488570 (sub_180488570.c)
 *     sub_180488620 @ 0x180488620 (sub_180488620.c)
 *     sub_1804888B0 @ 0x1804888B0 (sub_1804888B0.c)
 *     sub_1804889E0 @ 0x1804889E0 (sub_1804889E0.c)
 *     sub_180488C10 @ 0x180488C10 (sub_180488C10.c)
 *     sub_180488DB0 @ 0x180488DB0 (sub_180488DB0.c)
 *     sub_180489180 @ 0x180489180 (sub_180489180.c)
 *     sub_1804896C0 @ 0x1804896C0 (sub_1804896C0.c)
 *     sub_180489760 @ 0x180489760 (sub_180489760.c)
 *     sub_180489CC0 @ 0x180489CC0 (sub_180489CC0.c)
 *     sub_18048A010 @ 0x18048A010 (sub_18048A010.c)
 *     sub_18048A150 @ 0x18048A150 (sub_18048A150.c)
 *     sub_18048A5C0 @ 0x18048A5C0 (sub_18048A5C0.c)
 *     sub_18048A650 @ 0x18048A650 (sub_18048A650.c)
 *     sub_18048A6E0 @ 0x18048A6E0 (sub_18048A6E0.c)
 *     sub_18048A7D0 @ 0x18048A7D0 (sub_18048A7D0.c)
 *     sub_18048B0E0 @ 0x18048B0E0 (sub_18048B0E0.c)
 *     sub_18048B270 @ 0x18048B270 (sub_18048B270.c)
 *     sub_18048B320 @ 0x18048B320 (sub_18048B320.c)
 *     sub_18048B3D0 @ 0x18048B3D0 (sub_18048B3D0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_18048C1E8(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_18048BD14(a1, a2);
  if ( (int)result >= 0 )
    return (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(a1 + 136))(*(_QWORD *)(a1 + 136), a2, a3);
  return result;
}
