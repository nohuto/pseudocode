/*
 * XREFs of ?GetStringFieldValue@UtcJsonEtwReader@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801BCA24
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801BDF50 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtcJsonEtwReader::GetStringFieldValue(__int64 a1, __int64 a2, __int64 a3, __m128i *a4)
{
  __int16 v5; // ax
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  unsigned __int64 v8; // rax
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  if ( *(_DWORD *)(a1 + 36) )
    goto LABEL_10;
  v5 = *(_WORD *)(a3 + 44);
  if ( v5 == 300 || v5 == 22 || v5 == 1 )
  {
    v7 = *a4;
    v8 = a4->m128i_i64[0] / 2;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    std::wstring::assign((char *)a2, (const void *)_mm_srli_si128(v7, 8).m128i_i64[0], v8);
    return a2;
  }
  if ( v5 != 2 && v5 != 23 && v5 != 301 )
  {
LABEL_10:
    std::wstring::wstring(a2);
    return a2;
  }
  v6 = *a4;
  v10[0] = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v10[1] = v6.m128i_i64[0];
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(a2, (__int64)v10, 0xFDE9u);
  return a2;
}
