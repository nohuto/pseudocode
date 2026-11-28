/*
 * XREFs of ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x180064264
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180064EF8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(
        __int64 a1,
        __int64 a2,
        __m128i *a3)
{
  __m128i v3; // xmm0
  int v4; // esi
  int v6; // edi
  __int64 result; // rax
  __m128i v8; // xmm0
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-20h]
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF

  v3 = *a3;
  v4 = a1 + 8;
  v9 = a3->m128i_i64[0];
  v6 = a2;
  v10 = _mm_srli_si128(v3, 8).m128i_u64[0];
  result = JsonBuilder::find<>(a1 + 8, v11, a2, &v9);
  if ( !*(_DWORD *)(result + 8) )
  {
    v8 = *a3;
    v9 = a3->m128i_i64[0];
    v10 = _mm_srli_si128(v8, 8).m128i_u64[0];
    return JsonBuilder::AddValue(v4, (unsigned int)v11, 0, v6, (__int64)&v9, 245, 0, (__int64)&pwsz);
  }
  return result;
}
