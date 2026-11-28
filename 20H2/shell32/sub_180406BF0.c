/*
 * XREFs of sub_180406BF0 @ 0x180406BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180406F24 @ 0x180406F24 (sub_180406F24.c)
 */

__int64 __fastcall sub_180406BF0(__int64 a1, __m128i *a2)
{
  HWND v3; // rcx
  unsigned __int64 v4; // xmm0_8

  v3 = *(HWND *)(a1 + 48);
  if ( v3 )
  {
    v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    SetWindowPos(
      v3,
      0LL,
      (int)*a2,
      HIDWORD(a2->m128i_i64[0]),
      v4 - *(_OWORD *)a2,
      HIDWORD(v4) - HIDWORD(a2->m128i_i64[0]),
      0x14u);
    if ( (*(_BYTE *)(a1 - 64 + 204) & 2) != 0 )
      sub_180406F24(a1 - 64);
  }
  return 0LL;
}
