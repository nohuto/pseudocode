/*
 * XREFs of ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18006430C
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N@Z @ 0x180065A28 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@00_N.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  __m128i v4; // xmm0
  int v5; // esi
  int v8; // edi
  __int64 result; // rax
  __m128i v10; // xmm0
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-20h]
  _BYTE v13[16]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *a3;
  v5 = a1 + 8;
  v11 = a3->m128i_i64[0];
  v8 = a2;
  v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 8, v13, a2, &v11);
  if ( !*(_DWORD *)(result + 8) )
  {
    v10 = *a3;
    v11 = a3->m128i_i64[0];
    v12 = _mm_srli_si128(v10, 8).m128i_u64[0];
    return JsonBuilder::AddValue(v5, (unsigned int)v13, 0, v8, (__int64)&v11, 246, 2, a4);
  }
  return result;
}
