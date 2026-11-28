/*
 * XREFs of ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1802239D4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180223AFC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180098680 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180098CB4 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 */

__m128i *__fastcall JsonBuilder::find<wchar_t [4],wchar_t [9],wchar_t [2]>(__int64 *a1, __m128i *a2, __m128i *a3)
{
  unsigned int Impl; // eax
  __m128i *result; // rax
  __m128i v7; // [rsp+20h] [rbp-10h] BYREF

  Impl = JsonBuilder::FindImpl(a1, 0, a3);
  if ( Impl )
  {
    v7.m128i_i64[1] = 3LL;
    v7.m128i_i64[0] = (__int64)L"ext";
    Impl = JsonBuilder::FindImpl(a1, Impl, &v7);
    if ( Impl )
    {
      v7.m128i_i64[1] = 8LL;
      v7.m128i_i64[0] = (__int64)L"metadata";
      Impl = JsonBuilder::FindImpl(a1, Impl, &v7);
      if ( Impl )
      {
        v7.m128i_i64[1] = 1LL;
        v7.m128i_i64[0] = (__int64)L"f";
        Impl = JsonBuilder::Find<>(a1, Impl, &v7);
      }
    }
  }
  v7.m128i_i64[0] = (__int64)a1;
  v7.m128i_i32[2] = Impl;
  result = a2;
  *a2 = v7;
  return result;
}
