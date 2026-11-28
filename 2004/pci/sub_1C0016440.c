/*
 * XREFs of sub_1C0016440 @ 0x1C0016440
 * Callers:
 *     sub_1C001CC60 @ 0x1C001CC60 (sub_1C001CC60.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C0016440(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0;
  sub_1C00094B0(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v5, 0x3Eu, 2u);
  v3 = *a1;
  v5 |= 0x40u;
  sub_1C0004170(*(_QWORD *)(v3 + 104), *((_DWORD *)a1 + 2), (__int64)&v5, 0x3Eu, 2u);
  return ((__int64 (__fastcall *)(__int64, __int64))a1[118])(a1[119], 100LL);
}
