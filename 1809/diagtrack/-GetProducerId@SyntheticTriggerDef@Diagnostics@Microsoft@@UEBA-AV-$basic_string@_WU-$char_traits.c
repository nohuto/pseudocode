/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801CE840
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801CE790 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __m128i v5; // xmm1
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  v5 = *(__m128i *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                     (__int64)v7,
                     *(_WORD *)(a1 + 56),
                     a3,
                     a4);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  return a2;
}
