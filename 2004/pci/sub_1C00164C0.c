/*
 * XREFs of sub_1C00164C0 @ 0x1C00164C0
 * Callers:
 *     sub_1C001CC60 @ 0x1C001CC60 (sub_1C001CC60.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C00164C0(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // edx
  __int64 result; // rax
  __int16 v6; // [rsp+40h] [rbp+8h] BYREF
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *a1;
  v6 = 0;
  sub_1C00094B0(*(_QWORD *)(v2 + 104), *((_DWORD *)a1 + 2), (unsigned __int8 *)&v6, 0x3Eu, 2u);
  v3 = *a1;
  v4 = *((_DWORD *)a1 + 2);
  v6 &= ~0x40u;
  sub_1C0004170(*(_QWORD *)(v3 + 104), v4, (__int64)&v6, 0x3Eu, 2u);
  result = ((__int64 (__fastcall *)(__int64, __int64))a1[118])(a1[119], 100LL);
  if ( a1[116] )
  {
    ((void (__fastcall *)(__int64, __int64))a1[118])(a1[119], 200LL);
    v7 = 256;
    sub_1C0004170(
      *(_QWORD *)(**(_QWORD **)(a1[116] + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1[116] + 8) + 8LL),
      (__int64)&v7,
      *(unsigned __int8 *)(*(_QWORD *)(a1[116] + 8) + 925LL) + 26,
      2u);
    return ((__int64 (__fastcall *)(__int64, __int64))a1[118])(a1[119], 200LL);
  }
  return result;
}
