/*
 * XREFs of ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x1801692F0
 * Callers:
 *     ?UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D608 (-UtcReplace@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D7D0 (-UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall UtcJsonEtwReader::LookupProcessKey(__int64 a1, __int64 a2, int a3, const char *a4, __m128i *a5)
{
  __m128i v5; // xmm0
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0LL;
  switch ( a3 )
  {
    case 4:
      goto LABEL_12;
    case 8:
LABEL_6:
      if ( (unsigned int)a4 < 4 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          1966LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
          a4);
        __debugbreak();
      }
      *(_DWORD *)a2 = a5->m128i_i32[0];
      return a2;
    case 13:
LABEL_12:
      *(_OWORD *)a2 = *(_OWORD *)(a1 + 344);
      return a2;
  }
  if ( a3 != 15 )
  {
    if ( a3 != 20 )
      return a2;
    goto LABEL_6;
  }
  if ( (unsigned int)a4 < 0x10 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1953LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\utcjsonetwreader.cpp",
      a4);
    __debugbreak();
  }
  v5 = *a5;
  *(_QWORD *)(a2 + 8) = a5->m128i_i64[1];
  *(_DWORD *)a2 = _mm_cvtsi128_si32(v5);
  *(_OWORD *)(a1 + 344) = *(_OWORD *)a2;
  return a2;
}
