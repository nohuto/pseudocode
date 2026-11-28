/*
 * XREFs of ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801BCBBC
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C101C (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@$0.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C1214 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::LookupProcessKey(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __m128i v4; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a3 )
  {
    case 4:
      goto LABEL_12;
    case 8:
LABEL_6:
      if ( *(_QWORD *)a4 < 4uLL )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          2005LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          (const char *)a4);
        __debugbreak();
      }
      *(_DWORD *)a2 = **(_DWORD **)(a4 + 8);
      return a2;
    case 13:
LABEL_12:
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 360);
      return a2;
  }
  if ( a3 != 15 )
  {
    if ( a3 != 20 )
      return a2;
    goto LABEL_6;
  }
  if ( *(_QWORD *)a4 < 0x10uLL )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1992LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      (const char *)a4);
    __debugbreak();
  }
  v4 = *(__m128i *)*(_QWORD *)(a4 + 8);
  *(_QWORD *)(a2 + 8) = v4.m128i_i64[1];
  *(_DWORD *)a2 = _mm_cvtsi128_si32(v4);
  *(_OWORD *)(a1 + 360) = *(_OWORD *)a2;
  return a2;
}
