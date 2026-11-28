/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x1801DDA04
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x1801DBB9C (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801DDA04 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     GetTransitionInfo @ 0x1801DD4D0 (GetTransitionInfo.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801DDA04 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForPreviousYear @ 0x1801DDBDC (GetDstDataForPreviousYear.c)
 *     GetDstDataForNextYear @ 0x1801DDC24 (GetDstDataForNextYear.c)
 *     GetStartOfYearInUtc @ 0x1801DDC7C (GetStartOfYearInUtc.c)
 *     ReadObservanceInfo @ 0x1801DE294 (ReadObservanceInfo.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall FindObservanceInfoAtUtcTime(
        unsigned __int16 *a1,
        unsigned __int64 *a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  int v7; // r13d
  int v8; // r14d
  __int64 result; // rax
  __int64 v12; // rdx
  unsigned __int16 v13; // ax
  __m128i v14; // xmm2
  __int16 v15; // ax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // [rsp+30h] [rbp-89h] BYREF
  __int128 v20; // [rsp+38h] [rbp-81h] BYREF
  __m128i v21; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v22[48]; // [rsp+60h] [rbp-59h] BYREF
  __int64 v23; // [rsp+90h] [rbp-29h]
  __int128 v24; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v25; // [rsp+B0h] [rbp-9h]

  v25 = 0LL;
  v24 = 0LL;
  v7 = a3 & 1;
  v8 = a3 & 2;
  v20 = 0LL;
  result = GetTransitionInfo((__int64)a1, (__int64)&v24, (__int64)&v20);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      v12 = HIDWORD(v20);
      if ( (_DWORD)v25 )
        v12 = DWORD2(v20);
      GetStartOfYearInUtc(*a1, v12, &v19);
      if ( v19 > *a2 )
      {
        v18 = a1[8];
        if ( v18 && v18 != a1[32] && (v18 != a1[33] || *a1 <= v18) )
        {
          result = GetDstDataForPreviousYear(a1, &v21);
          goto LABEL_10;
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
LABEL_14:
        v16 = *((_OWORD *)a1 + 2);
        *(_OWORD *)v22 = *((_OWORD *)a1 + 1);
        v17 = *((_OWORD *)a1 + 3);
        *(_OWORD *)&v22[16] = v16;
        *(_QWORD *)&v16 = *((_QWORD *)a1 + 8);
        v21 = v14;
        *(_OWORD *)&v22[32] = v17;
        v23 = v16;
        v21.m128i_i16[0] = v15;
        return FindObservanceInfoAtUtcTime((unsigned int)&v21, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
      }
      GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v25), &v19);
      if ( v19 <= *a2 )
      {
        v13 = a1[8];
        if ( v13 && v13 != a1[33] )
        {
          result = GetDstDataForNextYear(a1, &v21);
LABEL_10:
          if ( (int)result < 0 )
            return result;
          if ( v8 )
          {
            *(_WORD *)v22 = 0;
            memset(&v22[12], 0, 36);
          }
          return FindObservanceInfoAtUtcTime((unsigned int)&v21, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
        }
        v14 = *(__m128i *)a1;
        v15 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
        goto LABEL_14;
      }
    }
    return ReadObservanceInfo(a2, a1, &v24, &v20, a4, a5);
  }
  return result;
}
