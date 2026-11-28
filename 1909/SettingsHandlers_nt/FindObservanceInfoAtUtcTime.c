/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x1801F2978
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x1801F1320 (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801F2978 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     CanCheckNextEntry @ 0x1801F27F0 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x1801F2814 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801F2978 (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x1801F2F18 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x1801F2F70 (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x1801F3968 (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x1801F3AD0 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x1801F3EA8 (ReadObservanceInfo.c)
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
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __m128i v16; // xmm2
  __int16 v17; // ax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rcx
  unsigned __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  __int64 v22; // [rsp+38h] [rbp-81h] BYREF
  __int64 v23; // [rsp+40h] [rbp-79h]
  _QWORD v24[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v25; // [rsp+58h] [rbp-61h]
  __m128i v26; // [rsp+60h] [rbp-59h] BYREF
  _OWORD v27[3]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-19h]

  v24[0] = 0LL;
  v24[1] = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v7 = a3 & 1;
  v8 = a3 & 2;
  result = GetTransitionInfo(a1, v24, &v22);
  if ( (int)result >= 0 )
  {
    if ( v7 )
    {
      v12 = HIDWORD(v23);
      if ( (_DWORD)v25 )
        v12 = (unsigned int)v23;
      GetStartOfYearInUtc(*a1, v12, &v21);
      if ( v21 > *a2 )
      {
        if ( (unsigned int)CanCheckPreviousEntry((__int64)a1, v13, v14) )
        {
          result = GetDstDataForPreviousYear(v20, &v26);
          goto LABEL_9;
        }
        v16 = *(__m128i *)a1;
        v17 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
LABEL_13:
        v18 = *((_OWORD *)a1 + 2);
        v27[0] = *((_OWORD *)a1 + 1);
        v19 = *((_OWORD *)a1 + 3);
        v27[1] = v18;
        *(_QWORD *)&v18 = *((_QWORD *)a1 + 8);
        v26 = v16;
        v27[2] = v19;
        v28 = v18;
        v26.m128i_i16[0] = v17;
        return FindObservanceInfoAtUtcTime((unsigned int)&v26, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
      }
      GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v25), &v21);
      if ( v21 <= *a2 )
      {
        if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
        {
          result = GetDstDataForNextYear(v15, &v26);
LABEL_9:
          if ( (int)result < 0 )
            return result;
          if ( v8 )
          {
            memset_0((char *)v27 + 12, 0, 0x24uLL);
            LOWORD(v27[0]) = 0;
          }
          return FindObservanceInfoAtUtcTime((unsigned int)&v26, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5);
        }
        v16 = *(__m128i *)a1;
        v17 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
        goto LABEL_13;
      }
    }
    return ReadObservanceInfo(a2, a1, v24, &v22, a4, a5);
  }
  return result;
}
