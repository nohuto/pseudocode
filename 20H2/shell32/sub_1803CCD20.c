/*
 * XREFs of sub_1803CCD20 @ 0x1803CCD20
 * Callers:
 *     sub_1803CC550 @ 0x1803CC550 (sub_1803CC550.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CCD20(__int64 a1, __m128i *a2)
{
  HWND v2; // rcx
  unsigned __int64 v3; // xmm0_8

  v2 = *(HWND *)(a1 + 112);
  if ( v2 )
  {
    v3 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    SetWindowPos(
      v2,
      0LL,
      (int)*a2,
      HIDWORD(a2->m128i_i64[0]),
      v3 - *(_OWORD *)a2,
      HIDWORD(v3) - HIDWORD(a2->m128i_i64[0]),
      0x114u);
  }
  return 0LL;
}
