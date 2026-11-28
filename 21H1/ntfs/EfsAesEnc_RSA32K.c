/*
 * XREFs of EfsAesEnc_RSA32K @ 0x1C00620C0
 * Callers:
 *     <none>
 * Callees:
 *     rijndaelEncrypt256 @ 0x1C0064B64 (rijndaelEncrypt256.c)
 */

__int64 __fastcall EfsAesEnc_RSA32K(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, __int64 a5, int a6)
{
  __int64 *v6; // rbx
  __int64 result; // rax
  __int64 v8; // rdi
  __int64 v9; // rsi
  __m128i v10; // xmm1
  __m128i v11; // [rsp+20h] [rbp-28h] BYREF
  __m128i v12; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  v12.m128i_i64[0] = *a4;
  result = a4[1];
  v12.m128i_i64[1] = result;
  if ( a6 > 0 )
  {
    v8 = a2 - (_QWORD)a3;
    v9 = ((unsigned int)(a6 - 1) >> 4) + 1;
    do
    {
      v10 = _mm_loadu_si128(&v12);
      v11 = *(__m128i *)((char *)v6 + v8);
      v11 = _mm_xor_si128(v10, _mm_loadu_si128(&v11));
      rijndaelEncrypt256(&v11, v6, a5 + 92);
      v12.m128i_i64[0] = *v6;
      result = v6[1];
      v6 += 2;
      v12.m128i_i64[1] = result;
      --v9;
    }
    while ( v9 );
  }
  return result;
}
