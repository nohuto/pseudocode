/*
 * XREFs of ??$CreateMetadataHelper@W4JsonType@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBW4JsonType@@@Z @ 0x1801AECB4
 * Callers:
 *     ?CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x1801B0154 (-CreateSubobjectMetadataOnly@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@1.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<enum JsonType>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __m128i *a4,
        _DWORD *a5)
{
  char v5; // al
  int v9; // r14d
  int v10; // r9d
  __m128i v11; // xmm0
  __int128 v12; // xmm0
  int v13; // r10d
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  int v17; // [rsp+28h] [rbp-38h]
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int128 v19; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v5 = *(_BYTE *)(a3 + 48);
  if ( !v5 )
  {
    if ( !a4->m128i_i64[1] )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        223LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovSyntheticEvent.h",
        a4->m128i_i8);
      __debugbreak();
    }
    v9 = a1 + 8;
    if ( *(_DWORD *)(a3 + 40) )
    {
      v10 = a3 + 32;
    }
    else
    {
      *(_QWORD *)&v18 = L"f";
      *((_QWORD *)&v18 + 1) = 1LL;
      JsonBuilder::AddValue(a1 + 8, (unsigned int)&v19, 0, a3 + 16, (__int64)&v18, 255, 0, 0LL);
      v10 = a3 + 32;
      *(_OWORD *)(a3 + 32) = v19;
    }
    v11 = *a4;
    *(_QWORD *)&v18 = a4->m128i_i64[0];
    v17 = *a5;
    *((_QWORD *)&v18 + 1) = _mm_srli_si128(v11, 8).m128i_u64[0];
    JsonBuilder::AddValue(v9, (unsigned int)&v19, 0, v10, (__int64)&v18, v17, 0, 0LL);
    v12 = v19;
LABEL_15:
    *a2 = v12;
    return a2;
  }
  v13 = a1 + 8;
  if ( !*(_DWORD *)(a3 + 40) )
  {
    v14 = L"a";
    if ( v5 != 1 )
      v14 = L"m";
    v15 = -1LL;
    *(_QWORD *)&v18 = v14;
    do
      ++v15;
    while ( v14[v15] );
    *((_QWORD *)&v18 + 1) = v15;
    JsonBuilder::AddValue(v13, (unsigned int)&v19, 0, a3 + 16, (__int64)&v18, *a5, 0, 0LL);
    v12 = v19;
    *(_OWORD *)(a3 + 32) = v19;
    goto LABEL_15;
  }
  *(_QWORD *)&v18 = a1 + 8;
  DWORD2(v18) = 0;
  *a2 = v18;
  return a2;
}
