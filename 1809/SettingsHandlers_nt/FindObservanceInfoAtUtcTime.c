/*
 * XREFs of FindObservanceInfoAtUtcTime @ 0x18021F8EC
 * Callers:
 *     GetObservanceInfoAtUtcTime @ 0x18021E290 (GetObservanceInfoAtUtcTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x18021F8EC (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     CanCheckNextEntry @ 0x18021F764 (CanCheckNextEntry.c)
 *     CanCheckPreviousEntry @ 0x18021F788 (CanCheckPreviousEntry.c)
 *     FindObservanceInfoAtUtcTime @ 0x18021F8EC (FindObservanceInfoAtUtcTime.c)
 *     GetDstDataForNextYear @ 0x18021FEC4 (GetDstDataForNextYear.c)
 *     GetDstDataForPreviousYear @ 0x18021FF1C (GetDstDataForPreviousYear.c)
 *     GetStartOfYearInUtc @ 0x180220914 (GetStartOfYearInUtc.c)
 *     GetTransitionInfo @ 0x180220A7C (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x180220E58 (ReadObservanceInfo.c)
 */

__int64 __fastcall FindObservanceInfoAtUtcTime(
        unsigned __int16 *a1,
        unsigned __int64 *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  int v10; // r15d
  int TransitionInfo; // ecx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  int DstDataForNextYear; // eax
  __m128i v17; // xmm2
  __int16 v18; // ax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rcx
  unsigned __int64 v23; // [rsp+30h] [rbp-89h] BYREF
  __int64 v24; // [rsp+38h] [rbp-81h] BYREF
  __int64 v25; // [rsp+40h] [rbp-79h]
  _QWORD v26[2]; // [rsp+48h] [rbp-71h] BYREF
  __int64 v27; // [rsp+58h] [rbp-61h]
  __m128i v28; // [rsp+60h] [rbp-59h] BYREF
  _OWORD v29[3]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-19h]

  v26[0] = 0LL;
  v26[1] = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v10 = a3 & 2;
  LODWORD(v23) = a3 & 1;
  TransitionInfo = GetTransitionInfo(a1, v26, &v24);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  if ( !(_DWORD)v23 )
    goto LABEL_18;
  v12 = HIDWORD(v25);
  if ( (_DWORD)v27 )
    v12 = (unsigned int)v25;
  GetStartOfYearInUtc(*a1, v12, &v23);
  if ( v23 <= *a2 )
  {
    GetStartOfYearInUtc((unsigned __int16)(*a1 + 1), HIDWORD(v27), &v23);
    if ( v23 <= *a2 )
    {
      if ( (unsigned int)CanCheckNextEntry((__int64)a1) )
      {
        DstDataForNextYear = GetDstDataForNextYear(v15, &v28);
        goto LABEL_9;
      }
      v17 = *(__m128i *)a1;
      v18 = _mm_cvtsi128_si32(*(__m128i *)a1) + 1;
LABEL_13:
      v19 = *((_OWORD *)a1 + 2);
      v29[0] = *((_OWORD *)a1 + 1);
      v20 = *((_OWORD *)a1 + 3);
      v29[1] = v19;
      *(_QWORD *)&v19 = *((_QWORD *)a1 + 8);
      v28 = v17;
      v29[2] = v20;
      v30 = v19;
      v28.m128i_i16[0] = v18;
      return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v28, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5, a6);
    }
LABEL_18:
    TransitionInfo = ReadObservanceInfo(a2, a1, v26, &v24, a4, a5);
    if ( TransitionInfo >= 0 && a6 )
    {
      *(_OWORD *)a6 = *(_OWORD *)(a1 + 10);
      *(_OWORD *)(a6 + 16) = *(_OWORD *)(a1 + 18);
      *(_QWORD *)(a6 + 32) = *(_QWORD *)(a1 + 26);
      *(_DWORD *)(a6 + 40) = *((_DWORD *)a1 + 15);
    }
    return (unsigned int)TransitionInfo;
  }
  if ( !(unsigned int)CanCheckPreviousEntry((__int64)a1, v13, v14) )
  {
    v17 = *(__m128i *)a1;
    v18 = _mm_cvtsi128_si32(*(__m128i *)a1) - 1;
    goto LABEL_13;
  }
  DstDataForNextYear = GetDstDataForPreviousYear(v21, &v28);
LABEL_9:
  TransitionInfo = DstDataForNextYear;
  if ( DstDataForNextYear >= 0 )
  {
    if ( v10 )
    {
      memset_0((char *)v29 + 12, 0, 0x24uLL);
      LOWORD(v29[0]) = 0;
    }
    return (unsigned int)FindObservanceInfoAtUtcTime((unsigned int)&v28, (_DWORD)a2, a3 & 0xFFFFFFFE, a4, a5, a6);
  }
  return (unsigned int)TransitionInfo;
}
