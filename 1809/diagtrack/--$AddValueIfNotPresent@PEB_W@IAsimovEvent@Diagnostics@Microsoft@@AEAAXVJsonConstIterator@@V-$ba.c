/*
 * XREFs of ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18006446C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180065A28 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 *a4)
{
  __m128i v4; // xmm0
  int v5; // esi
  int v8; // edi
  __int64 result; // rax
  __m128i v10; // xmm0
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-20h]
  _BYTE v15[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = a1 + 8;
  v13 = a3->m128i_i64[0];
  v8 = a2;
  v14 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 8, v15, a2, &v13);
  if ( !*(_DWORD *)(result + 8) )
  {
    v10 = *a3;
    v11 = -1LL;
    v12 = *a4;
    v13 = a3->m128i_i64[0];
    v14 = _mm_srli_si128(v10, 8).m128i_u64[0];
    do
      ++v11;
    while ( *(_WORD *)(v12 + 2 * v11) );
    return JsonBuilder::AddValue(v5, (unsigned int)v15, 0, v8, (__int64)&v13, 245, 2 * (int)v11, v12);
  }
  return result;
}
