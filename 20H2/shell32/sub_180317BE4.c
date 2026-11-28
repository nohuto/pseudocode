/*
 * XREFs of sub_180317BE4 @ 0x180317BE4
 * Callers:
 *     sub_18031954C @ 0x18031954C (sub_18031954C.c)
 * Callees:
 *     sub_18030A814 @ 0x18030A814 (sub_18030A814.c)
 *     sub_18030E4F8 @ 0x18030E4F8 (sub_18030E4F8.c)
 *     sub_1803183AC @ 0x1803183AC (sub_1803183AC.c)
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 */

__int64 __fastcall sub_180317BE4(__int64 a1, bool *a2, _BYTE *a3)
{
  double v3; // xmm1_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  __int64 result; // rax

  v3 = *(double *)(a1 + 128);
  *a2 = 0;
  *a3 = 0;
  if ( v3 > 0.0 )
  {
    sub_18030E4F8(a1);
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(a1 + 136);
    v7 = sub_180319468(a1);
    v8 = *(double *)(a1 + 144);
    *(double *)(a1 + 136) = v7;
    *a2 = v8 != v7;
    sub_1803183AC(a1, a3);
    return sub_18030A814(a1 + 880, *(_DWORD *)(a1 + 112), *(_DWORD *)(a1 + 116), *(double *)(a1 + 136));
  }
  return result;
}
