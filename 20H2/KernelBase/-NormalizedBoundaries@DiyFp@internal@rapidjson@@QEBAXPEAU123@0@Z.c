/*
 * XREFs of ?NormalizedBoundaries@DiyFp@internal@rapidjson@@QEBAXPEAU123@0@Z @ 0x1800AC0D8
 * Callers:
 *     ?Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z @ 0x1800ABCD0 (-Grisu2@internal@rapidjson@@YAXNPEADPEAH1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall rapidjson::internal::DiyFp::NormalizedBoundaries(
        rapidjson::internal::DiyFp *this,
        __m128i *a2,
        struct rapidjson::internal::DiyFp *a3)
{
  __int64 v3; // r9
  int v4; // r10d
  int v5; // ecx
  __int64 i; // rax
  __m128i v7; // xmm1
  __int128 v8; // [rsp+0h] [rbp-20h]
  __m128i v9; // [rsp+10h] [rbp-10h]

  v3 = *(_QWORD *)this;
  v4 = *((_DWORD *)this + 2);
  v9.m128i_i64[0] = 2LL * *(_QWORD *)this + 1;
  HIDWORD(v8) = v9.m128i_i32[3];
  v5 = v4 - 1;
  for ( i = v9.m128i_i64[0]; (i & 0x20000000000000LL) == 0; --v5 )
    i *= 2LL;
  if ( v3 == 0x10000000000000LL )
  {
    v9.m128i_i64[0] = 0x3FFFFFFFFFFFFFLL;
    v9.m128i_i32[2] = v4 - 2;
  }
  else
  {
    v9.m128i_i32[2] = v4 - 1;
    v9.m128i_i64[0] = 2 * v3 - 1;
  }
  v7 = v9;
  v9.m128i_i32[2] = v5 - 10;
  DWORD2(v8) = v5 - 10;
  *(_QWORD *)&v8 = i << 10;
  *(_OWORD *)a3 = v8;
  v9.m128i_i64[0] = v7.m128i_i64[0] << (_mm_cvtsi128_si32(_mm_srli_si128(v7, 8)) - ((unsigned __int8)v5 - 10));
  *a2 = v9;
}
