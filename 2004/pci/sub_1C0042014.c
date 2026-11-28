/*
 * XREFs of sub_1C0042014 @ 0x1C0042014
 * Callers:
 *     sub_1C0042D60 @ 0x1C0042D60 (sub_1C0042D60.c)
 * Callees:
 *     sub_1C0004170 @ 0x1C0004170 (sub_1C0004170.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C00094B0 @ 0x1C00094B0 (sub_1C00094B0.c)
 */

__int64 __fastcall sub_1C0042014(__int64 a1)
{
  __int64 result; // rax
  unsigned int *v3; // rax
  unsigned __int8 v4; // [rsp+50h] [rbp+8h] BYREF
  char v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+60h] [rbp+18h] BYREF

  result = *(_QWORD *)(a1 + 144);
  v4 = 0;
  if ( result )
  {
    sub_1C00094B0(*(_QWORD *)(*(_QWORD *)result + 104LL), *(_DWORD *)(result + 8), &v4, 0x19u, 1u);
    result = (unsigned __int8)*(_DWORD *)(a1 + 292);
    if ( v4 != (_DWORD)result )
    {
      if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
        sub_1C0005F00(
          *(_QWORD *)(a1 + 864),
          3u,
          2u,
          0x1Eu,
          (__int64)&unk_1C002A210,
          v4,
          (unsigned __int8)*(_DWORD *)(a1 + 292));
      v3 = *(unsigned int **)(a1 + 144);
      v5 = *(_BYTE *)(*(_QWORD *)(a1 + 104) + 292LL);
      sub_1C0004170(*(_QWORD *)(*(_QWORD *)v3 + 104LL), v3[2], (__int64)&v5, 0x18u, 1u);
      v4 = *(_BYTE *)(a1 + 292);
      sub_1C0004170(
        *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
        (__int64)&v4,
        0x19u,
        1u);
      v6 = *(_BYTE *)(a1 + 296);
      return sub_1C0004170(
               *(_QWORD *)(**(_QWORD **)(a1 + 144) + 104LL),
               *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL),
               (__int64)&v6,
               0x1Au,
               1u);
    }
  }
  return result;
}
