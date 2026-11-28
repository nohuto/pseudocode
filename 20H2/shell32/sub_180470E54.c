/*
 * XREFs of sub_180470E54 @ 0x180470E54
 * Callers:
 *     sub_18030BBD0 @ 0x18030BBD0 (sub_18030BBD0.c)
 *     sub_18030BC7C @ 0x18030BC7C (sub_18030BC7C.c)
 *     sub_18030E4F8 @ 0x18030E4F8 (sub_18030E4F8.c)
 *     sub_180311510 @ 0x180311510 (sub_180311510.c)
 *     sub_1803149A0 @ 0x1803149A0 (sub_1803149A0.c)
 *     sub_180319468 @ 0x180319468 (sub_180319468.c)
 * Callees:
 *     sub_180470EEC @ 0x180470EEC (sub_180470EEC.c)
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_180470E54(__int64 a1, double a2)
{
  __int128 v2; // xmm0

  if ( *(_BYTE *)(a1 + 96) )
  {
    *(double *)(a1 + 80) = a2;
    *(_BYTE *)(a1 + 96) = 0;
  }
  else
  {
    *(double *)&v2 = sub_180470EEC();
    *(_OWORD *)&a2 = v2;
  }
  return *(__m128 *)&a2;
}
