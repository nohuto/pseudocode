/*
 * XREFs of sub_1800E5400 @ 0x1800E5400
 * Callers:
 *     sub_1800E4334 @ 0x1800E4334 (sub_1800E4334.c)
 *     sub_1800E4454 @ 0x1800E4454 (sub_1800E4454.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E47E0 @ 0x1800E47E0 (sub_1800E47E0.c)
 *     sub_1800E4A64 @ 0x1800E4A64 (sub_1800E4A64.c)
 *     sub_1800E4B0C @ 0x1800E4B0C (sub_1800E4B0C.c)
 *     sub_1800E4B84 @ 0x1800E4B84 (sub_1800E4B84.c)
 *     sub_1800E4E64 @ 0x1800E4E64 (sub_1800E4E64.c)
 *     sub_1800E55E0 @ 0x1800E55E0 (sub_1800E55E0.c)
 *     sub_18033E6EC @ 0x18033E6EC (sub_18033E6EC.c)
 *     sub_18033E7D0 @ 0x18033E7D0 (sub_18033E7D0.c)
 *     sub_18033E8D0 @ 0x18033E8D0 (sub_18033E8D0.c)
 *     sub_18033E930 @ 0x18033E930 (sub_18033E930.c)
 *     sub_18033E9B8 @ 0x18033E9B8 (sub_18033E9B8.c)
 *     sub_18033EA68 @ 0x18033EA68 (sub_18033EA68.c)
 *     sub_18033EC10 @ 0x18033EC10 (sub_18033EC10.c)
 *     sub_18033EF00 @ 0x18033EF00 (sub_18033EF00.c)
 *     sub_18033F0C4 @ 0x18033F0C4 (sub_18033F0C4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E5400(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  return result;
}
