/*
 * XREFs of ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C39D4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4D80 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180042EB4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

__int64 __fastcall UtcJsonEtwReader::GetStringFieldValue(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  __int16 v5; // ax
  __m128i v6; // xmm1
  __int128 v7; // rax
  unsigned __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]

  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_10;
  v5 = *(_WORD *)(a3 + 44);
  if ( v5 == 300 || v5 == 22 || v5 == 1 )
  {
    v7 = a4->m128i_i64[0];
    v9 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v10 = v7 / 2;
    std::wstring::wstring(a2, (const void **)&v9);
    return a2;
  }
  if ( v5 != 2 && v5 != 23 && v5 != 301 )
  {
LABEL_10:
    std::wstring::wstring(a2);
    return a2;
  }
  v6 = *a4;
  v10 = a4->m128i_i64[0];
  v9 = _mm_srli_si128(v6, 8).m128i_u64[0];
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(a2, (__int64)&v9);
  return a2;
}
