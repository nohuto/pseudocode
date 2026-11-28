/*
 * XREFs of ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801F5700
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800A2DCC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800D4970 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 */

__int8 __fastcall Microsoft::Diagnostics::MiniTraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int8 v6; // bl
  __int64 v7; // rcx
  char v8; // r9
  bool v9; // al
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int8 result; // al
  __int64 v13; // rcx
  char v14; // r9
  __m128i v15; // [rsp+20h] [rbp-20h] BYREF
  __m128i v16; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v16 = *a3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(a1, (__int64)a2, (__int64)&v16);
  v16.m128i_i64[0] = (__int64)L"re";
  v16.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v15, (__int64)a3, &v16);
  v6 = 0;
  if ( !v15.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v7 = *(_QWORD *)v15.m128i_i64[0] + 4LL * v15.m128i_u32[2];
  v8 = *(_BYTE *)(v7 + 7);
  v9 = v8 == -7 && JsonImplementType<bool>::GetUnchecked(v7);
  *(_BYTE *)(a1 + 64) = v9;
  if ( v8 != -7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v16.m128i_i64[0] = (__int64)L"al";
  v16.m128i_i64[1] = 2LL;
  v15 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&v15, (__int64)a3, &v16);
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(v15, 8));
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v11 = v10;
  result = v15.m128i_i8[0];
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
      (void *)0xC6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  return result;
}
