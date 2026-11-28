/*
 * XREFs of ??0RunExeHelperDef@Diagnostics@Microsoft@@QEAA@VActionType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022C9AC
 * Callers:
 *     ??$?0$$V@?$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013C9DC (--$-0$$V@-$_Ref_count_obj@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef(__int64 a1, __int16 a2, __m128i *a3)
{
  __m128i v4; // xmm1

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_BYTE *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 7LL;
  *(_WORD *)(a1 + 64) = 0;
  *(_WORD *)(a1 + 96) = a2;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  v4 = *a3;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  std::wstring::assign((char *)(a1 + 104), (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  *(_QWORD *)(a1 + 136) = 600000LL;
  return a1;
}
