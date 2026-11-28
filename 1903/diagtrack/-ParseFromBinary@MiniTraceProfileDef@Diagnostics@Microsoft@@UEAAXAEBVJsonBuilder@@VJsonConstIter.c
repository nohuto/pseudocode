/*
 * XREFs of ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18013FD70
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180094250 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801139C0 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1801F7BC4 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::ParseFromBinary(__int64 a1, __int64 a2, __int128 *a3)
{
  char v6; // bl
  __int64 v7; // rcx
  char v8; // r8
  char Unchecked; // al
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // rcx
  char v14; // r8
  __m128i v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v16 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(a1, a2, (__int64)&v16);
  *(_QWORD *)&v16 = L"re";
  *((_QWORD *)&v16 + 1) = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v15, (__int64)a3, (__int64)&v16);
  v6 = 0;
  if ( !v15.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v7 = *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2];
  v8 = *(_BYTE *)(v7 + 7);
  if ( v8 == -7 )
    Unchecked = JsonImplementType<bool>::GetUnchecked(v7);
  else
    Unchecked = 0;
  *(_BYTE *)(a1 + 64) = Unchecked;
  if ( v8 != -7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      214LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  *(_QWORD *)&v16 = L"al";
  *((_QWORD *)&v16 + 1) = 2LL;
  v15 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&v15, (__int64)a3, (__int64)&v16);
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      218LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v11 = v10;
  result = v15.m128i_i64[0];
  v13 = *(_QWORD *)v15.m128i_i64[0] + 4 * v11;
  v14 = *(_BYTE *)(v13 + 7);
  if ( v14 == -7 )
  {
    result = JsonImplementType<bool>::GetUnchecked(v13);
    v6 = result;
  }
  *(_BYTE *)(a1 + 65) = v6;
  if ( v14 != -7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      219LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  return result;
}
