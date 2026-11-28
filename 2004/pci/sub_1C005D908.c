/*
 * XREFs of sub_1C005D908 @ 0x1C005D908
 * Callers:
 *     sub_1C004F620 @ 0x1C004F620 (sub_1C004F620.c)
 *     sub_1C005D8A0 @ 0x1C005D8A0 (sub_1C005D8A0.c)
 *     sub_1C005D8E0 @ 0x1C005D8E0 (sub_1C005D8E0.c)
 *     sub_1C0062D60 @ 0x1C0062D60 (sub_1C0062D60.c)
 * Callees:
 *     sub_1C006DC64 @ 0x1C006DC64 (sub_1C006DC64.c)
 */

__int64 __fastcall sub_1C005D908(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8

  v1 = *(_QWORD *)(a1 + 312);
  if ( *(_BYTE *)(v1 + 24) )
  {
    sub_1C006DC64(v1 + 40);
    sub_1C006DC64(v1 + 56);
    result = 0LL;
    v3 = *(_OWORD *)(v1 + 88);
    *(_OWORD *)(v1 + 32) = *(_OWORD *)(v1 + 72);
    v4 = *(_QWORD *)(v1 + 104);
    *(_OWORD *)(v1 + 48) = v3;
    *(_QWORD *)(v1 + 64) = v4;
    *(_OWORD *)(v1 + 72) = 0LL;
    *(_OWORD *)(v1 + 88) = 0LL;
    *(_QWORD *)(v1 + 104) = 0LL;
  }
  *(_BYTE *)(v1 + 24) = 0;
  return result;
}
