/*
 * XREFs of ??0SignatureRequest@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K0@Z @ 0x180072EEC
 * Callers:
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_K@Z @ 0x180072B10 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@_WU-$char_tra.c)
 *     ??$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_KAEB_N@?$_Default_allocator_traits@V?$allocator@USignatureRequest@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@USignatureRequest@Diagnostics@Microsoft@@@1@QEAUSignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEA_KAEB_N@Z @ 0x180072B48 (--$construct@USignatureRequest@Diagnostics@Microsoft@@AEA_NAEAV-$basic_string_view@_ea_180072B48.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SignatureRequest::SignatureRequest(
        __int64 a1,
        char a2,
        __m128i *a3,
        __int64 a4,
        char a5)
{
  __m128i v7; // xmm1

  *(_BYTE *)a1 = a2;
  v7 = *a3;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  std::wstring::assign((char *)(a1 + 8), (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  *(_QWORD *)(a1 + 40) = a4;
  *(_BYTE *)(a1 + 48) = a5;
  return a1;
}
