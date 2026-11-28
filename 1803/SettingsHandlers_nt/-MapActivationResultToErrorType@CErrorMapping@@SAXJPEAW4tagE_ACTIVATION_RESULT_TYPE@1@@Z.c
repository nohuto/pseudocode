/*
 * XREFs of ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x18024FC50
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x1800CFF98 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 */

void __fastcall CErrorMapping::MapActivationResultToErrorType(
        int a1,
        enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *a2)
{
  int v3; // edx
  _DWORD *v5; // rcx
  __int64 v6; // rax
  _OWORD v7[37]; // [rsp+0h] [rbp-100h] BYREF
  int v8; // [rsp+250h] [rbp+150h]
  int v9; // [rsp+254h] [rbp+154h]

  v3 = 16;
  v7[0] = _mm_load_si128((const __m128i *)&_xmm);
  v5 = v7;
  v7[2] = _mm_load_si128((const __m128i *)&_xmm);
  v6 = 0LL;
  v7[1] = _mm_load_si128((const __m128i *)&_xmm);
  v7[4] = _mm_load_si128((const __m128i *)&_xmm);
  v7[3] = _mm_load_si128((const __m128i *)&_xmm);
  v7[6] = _mm_load_si128((const __m128i *)&_xmm);
  v7[5] = _mm_load_si128((const __m128i *)&_xmm);
  v7[8] = _mm_load_si128((const __m128i *)&_xmm);
  v7[7] = _mm_load_si128((const __m128i *)&_xmm);
  v7[10] = _mm_load_si128((const __m128i *)&_xmm);
  v7[9] = _mm_load_si128((const __m128i *)&_xmm);
  v7[12] = _mm_load_si128((const __m128i *)&_xmm);
  v7[11] = _mm_load_si128((const __m128i *)&_xmm);
  v7[14] = _mm_load_si128((const __m128i *)&_xmm);
  v7[13] = _mm_load_si128((const __m128i *)&_xmm);
  v7[16] = _mm_load_si128((const __m128i *)&_xmm);
  v7[15] = _mm_load_si128((const __m128i *)&_xmm);
  v7[18] = _mm_load_si128((const __m128i *)&_xmm);
  v7[17] = _mm_load_si128((const __m128i *)&_xmm);
  v7[20] = _mm_load_si128((const __m128i *)&_xmm);
  v7[19] = _mm_load_si128((const __m128i *)&_xmm);
  v7[22] = _mm_load_si128((const __m128i *)&_xmm);
  v7[21] = _mm_load_si128((const __m128i *)&_xmm);
  v7[24] = _mm_load_si128((const __m128i *)&_xmm);
  v7[23] = _mm_load_si128((const __m128i *)&_xmm);
  v7[26] = _mm_load_si128((const __m128i *)&_xmm);
  v7[25] = _mm_load_si128((const __m128i *)&_xmm);
  v7[28] = _mm_load_si128((const __m128i *)&_xmm);
  v7[27] = _mm_load_si128((const __m128i *)&_xmm);
  v7[30] = _mm_load_si128((const __m128i *)&_xmm);
  v7[29] = _mm_load_si128((const __m128i *)&_xmm);
  v7[32] = _mm_load_si128((const __m128i *)&_xmm);
  v7[31] = _mm_load_si128((const __m128i *)&_xmm);
  v7[34] = _mm_load_si128((const __m128i *)&_xmm);
  v7[33] = _mm_load_si128((const __m128i *)&_xmm);
  v7[36] = _mm_load_si128((const __m128i *)&_xmm);
  v7[35] = _mm_load_si128((const __m128i *)&_xmm);
  v8 = -2147467259;
  v9 = 16;
  while ( a1 != *v5 )
  {
    v6 = (unsigned int)(v6 + 1);
    v5 += 2;
    if ( (unsigned int)v6 >= 0x4B )
      goto LABEL_6;
  }
  v3 = *((_DWORD *)v7 + 2 * v6 + 1);
LABEL_6:
  *(_DWORD *)a2 = v3;
}
